#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_ANCHORPOINTSELECTOR_CHECKSCENEID_OFFSET UNITYSDK_OFFSET(0xADBB680)
#define MIHOYO_HYG_ANCHORPOINTSELECTOR_GETPOINTIDS_OFFSET UNITYSDK_OFFSET(0xADBB7C0)
#define MIHOYO_HYG_ANCHORPOINTSELECTOR_GETSCENEIDS_OFFSET UNITYSDK_OFFSET(0xADBB5A0)
#define MIHOYO_HYG_ANCHORPOINTSELECTOR_GET_SCENESELECTED_OFFSET UNITYSDK_OFFSET(0xADBB590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorPointSelector_TypeDefinitionIndex = 5213;

	struct alignas(4) AnchorPointSelector
	{
		::System::UInt32 sceneId; // 0x10
		::System::UInt32 pointId; // 0x14

		::System::Boolean get_SceneSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSELECTOR_GET_SCENESELECTED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSELECTOR_GETSCENEIDS_OFFSET))(this);
		}

		::System::Boolean CheckSceneId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSELECTOR_CHECKSCENEID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSELECTOR_GETPOINTIDS_OFFSET))(this);
		}
	};
}
