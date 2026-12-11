#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/VolumeFeature.h"

namespace System { class String; }
namespace miHoYo::HYG::UGC { class VolumeEditTool; }

#define MIHOYO_HYG_UGC_VOLUMEDATA_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD389160)
#define MIHOYO_HYG_UGC_VOLUMEDATA_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD3892B0)
#define MIHOYO_HYG_UGC_VOLUMEDATA_SYNCEDITTOOLDATA_OFFSET UNITYSDK_OFFSET(0xD389210)
#define MIHOYO_HYG_UGC_VOLUMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD389200)

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int VolumeData_TypeDefinitionIndex = 18228;

	class VolumeData : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::System::UInt32 id; // 0x18
		::miHoYo::HYG::UGC::VolumeFeature feature; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEDATA_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void SyncEditToolData(::miHoYo::HYG::UGC::VolumeEditTool* E76EBD497CB3CC64)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::VolumeEditTool*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEDATA_SYNCEDITTOOLDATA_OFFSET))(this, E76EBD497CB3CC64);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_VOLUMEDATA_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
