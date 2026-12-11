#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_UIELEMENTS_CURSOR_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15235C90)
#define UNITYENGINE_UIELEMENTS_CURSOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x15235BA0)
#define UNITYENGINE_UIELEMENTS_CURSOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15235E90)
#define UNITYENGINE_UIELEMENTS_CURSOR_GET_DEFAULTCURSORID_OFFSET UNITYSDK_OFFSET(0x15235D20)
#define UNITYENGINE_UIELEMENTS_CURSOR_GET_HOTSPOT_OFFSET UNITYSDK_OFFSET(0x15235D30)
#define UNITYENGINE_UIELEMENTS_CURSOR_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x15235E80)
#define UNITYENGINE_UIELEMENTS_CURSOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15235DD0)
#define UNITYENGINE_UIELEMENTS_CURSOR_SET_DEFAULTCURSORID_OFFSET UNITYSDK_OFFSET(0x15235DC0)
#define UNITYENGINE_UIELEMENTS_CURSOR_SET_HOTSPOT_OFFSET UNITYSDK_OFFSET(0x15235F90)
#define UNITYENGINE_UIELEMENTS_CURSOR_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x15235F80)
#define UNITYENGINE_UIELEMENTS_CURSOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15235D40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Cursor_TypeDefinitionIndex = 48895;

	struct alignas(8) Cursor
	{
		::UnityEngine::Texture2D* _texture_k__BackingField; // 0x10
		::UnityEngine::Vector2 _hotspot_k__BackingField; // 0x18
		::System::Int32 _defaultCursorId_k__BackingField; // 0x20

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_defaultCursorId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_GET_DEFAULTCURSORID_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_hotspot()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_GET_HOTSPOT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_TOSTRING_OFFSET))(this);
		}

		::System::Void set_defaultCursorId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_SET_DEFAULTCURSORID_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::Cursor A63207161089AB78, ::UnityEngine::UIElements::Cursor A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Cursor, ::UnityEngine::UIElements::Cursor))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_OP_EQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		::UnityEngine::Texture2D* get_texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_GET_TEXTURE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_texture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_SET_TEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_hotspot(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_SET_HOTSPOT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::Cursor EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Cursor))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSOR_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
