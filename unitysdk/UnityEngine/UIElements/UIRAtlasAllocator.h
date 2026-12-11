#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine::UIElements { class UIRAtlasAllocator_AreaNode; }

#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_BUILDAREAS_OFFSET UNITYSDK_OFFSET(0x1525BAD0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1525C3A0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1525B840)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GETLOG2OFNEXTPOWER_OFFSET UNITYSDK_OFFSET(0x1525B9C0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1525B2A0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_MAXATLASSIZE_OFFSET UNITYSDK_OFFSET(0x1525B2B0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_MAXIMAGEHEIGHT_OFFSET UNITYSDK_OFFSET(0x1525C380)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_MAXIMAGEWIDTH_OFFSET UNITYSDK_OFFSET(0x1525B270)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_PHYSICALHEIGHT_OFFSET UNITYSDK_OFFSET(0x1525B290)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_PHYSICALWIDTH_OFFSET UNITYSDK_OFFSET(0x1525B830)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_VIRTUALHEIGHT_OFFSET UNITYSDK_OFFSET(0x1525B260)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_VIRTUALWIDTH_OFFSET UNITYSDK_OFFSET(0x1525BAB0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1525BAC0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_PHYSICALHEIGHT_OFFSET UNITYSDK_OFFSET(0x1525B9B0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_PHYSICALWIDTH_OFFSET UNITYSDK_OFFSET(0x1525B280)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_VIRTUALHEIGHT_OFFSET UNITYSDK_OFFSET(0x1525C390)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_VIRTUALWIDTH_OFFSET UNITYSDK_OFFSET(0x1525BF00)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_TRYALLOCATE_OFFSET UNITYSDK_OFFSET(0x1525BF10)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_TRYPARTITIONAREA_OFFSET UNITYSDK_OFFSET(0x1525B2C0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1525B7E0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1525C3D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRAtlasAllocator_TypeDefinitionIndex = 49045;

	class UIRAtlasAllocator : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerTryAllocate()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIRAtlasAllocator_TypeDefinitionIndex)->GetStaticField(0xCED0, 1);
		}
		::System::Int32 _maxAtlasSize_k__BackingField; // 0x10
		::System::Int32 _maxImageWidth_k__BackingField; // 0x14
		::System::Int32 _maxImageHeight_k__BackingField; // 0x18
		::System::Int32 _virtualWidth_k__BackingField; // 0x1C
		::System::Int32 _virtualHeight_k__BackingField; // 0x20
		::System::Int32 _physicalWidth_k__BackingField; // 0x24
		::System::Int32 _physicalHeight_k__BackingField; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode* m_FirstUnpartitionedArea; // 0x30
		::Il2CppArray<::System::Object*>* m_OpenRows; // 0x38
		::System::Int32 m_1SidePadding; // 0x40
		::System::Int32 m_2SidePadding; // 0x44
		::System::Boolean _disposed_k__BackingField; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 BECCBD4FD2827D91, ::System::Int32 A055FC1C599204B3, ::System::Int32 F8093164A95F9C5D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR__CTOR_OFFSET))(this, BECCBD4FD2827D91, A055FC1C599204B3, F8093164A95F9C5D);
		}

		::System::Int32 get_virtualHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_VIRTUALHEIGHT_OFFSET))(this);
		}

		::System::Int32 get_maxImageWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_MAXIMAGEWIDTH_OFFSET))(this);
		}

		::System::Void set_physicalWidth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_PHYSICALWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_physicalHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_PHYSICALHEIGHT_OFFSET))(this);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_DISPOSED_OFFSET))(this);
		}

		::System::Int32 get_maxAtlasSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_MAXATLASSIZE_OFFSET))(this);
		}

		::System::Boolean TryPartitionArea(::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode* A9C199DE9B426651, ::System::Int32 E8F0CF4E0D176062, ::System::Int32 E013DCAACE11A991, ::System::Int32 F7A3B251DDD54DA5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_TRYPARTITIONAREA_OFFSET))(this, A9C199DE9B426651, E8F0CF4E0D176062, E013DCAACE11A991, F7A3B251DDD54DA5);
		}

		::System::Int32 get_physicalWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_PHYSICALWIDTH_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_physicalHeight(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_PHYSICALHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 GetLog2OfNextPower(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GETLOG2OFNEXTPOWER_OFFSET))(FE6160C56CD6FF71);
		}

		::System::Int32 get_virtualWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_VIRTUALWIDTH_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BuildAreas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_BUILDAREAS_OFFSET))(this);
		}

		::System::Void set_virtualWidth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_VIRTUALWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryAllocate(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::RectInt& B0245D0B3C71F0A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_TRYALLOCATE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, B0245D0B3C71F0A1);
		}

		::System::Int32 get_maxImageHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_GET_MAXIMAGEHEIGHT_OFFSET))(this);
		}

		::System::Void set_virtualHeight(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_SET_VIRTUALHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_DISPOSE_1_OFFSET))(this);
		}
	};
}
