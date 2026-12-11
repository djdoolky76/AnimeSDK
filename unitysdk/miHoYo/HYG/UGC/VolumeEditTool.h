#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::UGC { class VolumeData; }

#define MIHOYO_HYG_UGC_VOLUMEEDITTOOL_FIXNAME_OFFSET UNITYSDK_OFFSET(0xC688240)
#define MIHOYO_HYG_UGC_VOLUMEEDITTOOL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC688510)
#define MIHOYO_HYG_UGC_VOLUMEEDITTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xC688450)
#define MIHOYO_HYG_UGC_VOLUMEEDITTOOL_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xC688180)
#define MIHOYO_HYG_UGC_VOLUMEEDITTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xC6885D0)
#define MIHOYO_HYG_UGC_VOLUMEEDITTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC688220)

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int VolumeEditTool_TypeDefinitionIndex = 13720;

	class VolumeEditTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UGC::VolumeData* volumeData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEEDITTOOL__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEEDITTOOL_ONVALIDATE_OFFSET))(this);
		}

		::System::Void FixName()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEEDITTOOL_FIXNAME_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEEDITTOOL_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEEDITTOOL_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEEDITTOOL_UPDATE_OFFSET))(this);
		}
	};
}
