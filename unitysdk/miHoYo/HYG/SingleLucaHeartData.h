#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEffectCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLucaHeartCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfg.h"

namespace Proto { class LucaHeartData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SINGLELUCAHEARTDATA_CLIENTEQUIP_OFFSET UNITYSDK_OFFSET(0xA3DF0F0)
#define MIHOYO_HYG_SINGLELUCAHEARTDATA_CLIENTUNEQUIP_OFFSET UNITYSDK_OFFSET(0xA3DF3B0)
#define MIHOYO_HYG_SINGLELUCAHEARTDATA_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xA3DF2D0)
#define MIHOYO_HYG_SINGLELUCAHEARTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA3DF240)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SingleLucaHeartData_TypeDefinitionIndex = 24786;

	class SingleLucaHeartData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BNpcCfg npcCfg; // 0x10
		::miHoYo::HYG::ExcelData::BLucaHeartCfg cfg; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BEffectCfg>* EffectCfgs; // 0x30
		::System::UInt32 id; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 unlockTimestamp; // 0x40
		::System::UInt64 latestEquipTime; // 0x48
		::System::UInt32 slotIdx; // 0x50
		::System::Boolean bEquiped; // 0x54
		::System::Boolean isPtPlayed; // 0x55
		::System::Boolean bUnlock; // 0x56
		::System::Byte _padding1[0x1];
		::System::UInt64 equipedTimestamp; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SINGLELUCAHEARTDATA__CTOR_OFFSET))(this);
		}

		::System::Void ClientEquip(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SINGLELUCAHEARTDATA_CLIENTEQUIP_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void RefreshData(::Proto::LucaHeartData* A39A5CE89CD9B3B3)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SINGLELUCAHEARTDATA_REFRESHDATA_OFFSET))(this, A39A5CE89CD9B3B3);
		}

		::System::Void ClientUnEquip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SINGLELUCAHEARTDATA_CLIENTUNEQUIP_OFFSET))(this);
		}
	};
}
