#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x1525B680)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_GET_OFFSETX_OFFSET UNITYSDK_OFFSET(0x1525C6C0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_GET_OFFSETY_OFFSET UNITYSDK_OFFSET(0x1525C6E0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1525C700)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_RELEASE_OFFSET UNITYSDK_OFFSET(0x1525B610)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x1525C720)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_OFFSETX_OFFSET UNITYSDK_OFFSET(0x1525C6D0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_OFFSETY_OFFSET UNITYSDK_OFFSET(0x1525C6F0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1525C710)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW__CCTOR_OFFSET UNITYSDK_OFFSET(0x1525C740)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW__CTOR_OFFSET UNITYSDK_OFFSET(0x1525C730)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRAtlasAllocator_Row_TypeDefinitionIndex = 49042;

	class UIRAtlasAllocator_Row : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::ObjectPool_1<::System::Object*>** StaticGet_s_Pool()
		{
			return (::UnityEngine::UIElements::ObjectPool_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIRAtlasAllocator_Row_TypeDefinitionIndex)->GetStaticField(0x2B448, 2);
		}
		::System::Int32 _offsetX_k__BackingField; // 0x10
		::System::Int32 _offsetY_k__BackingField; // 0x14
		::System::Int32 _width_k__BackingField; // 0x18
		::System::Int32 _height_k__BackingField; // 0x1C
		::System::Int32 Cursor; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW__CCTOR_OFFSET))();
		}

		::System::Int32 get_offsetX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_GET_OFFSETX_OFFSET))(this);
		}

		::System::Void set_offsetX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_OFFSETX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_offsetY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_GET_OFFSETY_OFFSET))(this);
		}

		::System::Void set_offsetY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_OFFSETY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_width()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_GET_WIDTH_OFFSET))(this);
		}

		::System::Void set_width(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_height(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::UIRAtlasAllocator_Row* Acquire(::System::Int32 EBFF9E2DE1CB9A80, ::System::Int32 F6D435A32A57C67B, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::UnityEngine::UIElements::UIRAtlasAllocator_Row*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_ACQUIRE_OFFSET))(EBFF9E2DE1CB9A80, F6D435A32A57C67B, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW_RELEASE_OFFSET))(this);
		}
	};
}
