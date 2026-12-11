#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_OPENBLANK_E3EFB11915442DB2_A640568AFA558CC1_OFFSET UNITYSDK_OFFSET(0xBE50D00)
#define MIHOYO_HYG_LEVELFLOW_OPENBLANK_E3EFB11915442DB2_FC797D6E846A4A1E_OFFSET UNITYSDK_OFFSET(0xBE50CC0)
#define MIHOYO_HYG_LEVELFLOW_OPENBLANK_E3EFB11915442DB2__CTOR_OFFSET UNITYSDK_OFFSET(0xBE50C10)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int OpenBlank_E3EFB11915442DB2_TypeDefinitionIndex = 10925;

	class OpenBlank_E3EFB11915442DB2 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::System::Boolean F2CD5479652AE2A5; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_OPENBLANK_E3EFB11915442DB2__CTOR_OFFSET))(this);
		}

		::System::Void FC797D6E846A4A1E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_OPENBLANK_E3EFB11915442DB2_FC797D6E846A4A1E_OFFSET))(this);
		}

		::System::Void A640568AFA558CC1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_OPENBLANK_E3EFB11915442DB2_A640568AFA558CC1_OFFSET))(this);
		}
	};
}
