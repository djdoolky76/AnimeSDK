#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSizeType.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1524F790)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1524F820)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15241DF0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GET_SIZETYPE_OFFSET UNITYSDK_OFFSET(0x1524F800)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GET_X_OFFSET UNITYSDK_OFFSET(0x1524F8D0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GET_Y_OFFSET UNITYSDK_OFFSET(0x1524F7F0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_INITIAL_OFFSET UNITYSDK_OFFSET(0x1524F770)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15211610)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1524F900)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_SET_SIZETYPE_OFFSET UNITYSDK_OFFSET(0x1524F810)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_SET_X_OFFSET UNITYSDK_OFFSET(0x1524F8E0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_SET_Y_OFFSET UNITYSDK_OFFSET(0x1524F8F0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1524F960)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15211670)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x15211680)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BackgroundSize_TypeDefinitionIndex = 48990;

	struct alignas(4) BackgroundSize
	{
		::UnityEngine::UIElements::BackgroundSizeType m_SizeType; // 0x10
		::UnityEngine::UIElements::Length m_X; // 0x14
		::UnityEngine::UIElements::Length m_Y; // 0x1C

		::System::Void _ctor(::UnityEngine::UIElements::Length FF718855707000CC, ::UnityEngine::UIElements::Length FFB0994C490807E2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE__CTOR_OFFSET))(this, FF718855707000CC, FFB0994C490807E2);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::BackgroundSizeType E9FF20FBEAB41973)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BackgroundSizeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE__CTOR_1_OFFSET))(this, E9FF20FBEAB41973);
		}

		/*
		static ::UnityEngine::UIElements::BackgroundSize Initial()
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_INITIAL_OFFSET))();
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::BackgroundSize A63207161089AB78, ::UnityEngine::UIElements::BackgroundSize A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_OP_EQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		::UnityEngine::UIElements::Length get_y()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GET_Y_OFFSET))(this);
		}

		::UnityEngine::UIElements::BackgroundSizeType get_sizeType()
		{
			return ((::UnityEngine::UIElements::BackgroundSizeType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GET_SIZETYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_sizeType(::UnityEngine::UIElements::BackgroundSizeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BackgroundSizeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_SET_SIZETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::UIElements::Length get_x()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_GET_X_OFFSET))(this);
		}

		::System::Void set_x(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::BackgroundSize EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::BackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_y(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::BackgroundSize A63207161089AB78, ::UnityEngine::UIElements::BackgroundSize A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_OP_INEQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDSIZE_TOSTRING_OFFSET))(this);
		}
	};
}
