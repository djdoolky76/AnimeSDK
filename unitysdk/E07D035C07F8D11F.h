#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FixedDye/WearableFixedDyeRequirement.h"

namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define E07D035C07F8D11F_BA0D52D836AB2DBD_OFFSET UNITYSDK_OFFSET(0xBFA9000)
#define E07D035C07F8D11F_FE09212E7775DA8A_OFFSET UNITYSDK_OFFSET(0xBFA8F20)
#define E07D035C07F8D11F__CTOR_OFFSET UNITYSDK_OFFSET(0xBFA8FE0)

inline static constexpr unsigned int E07D035C07F8D11F_TypeDefinitionIndex = 1196;

struct alignas(8) E07D035C07F8D11F
{
	::miHoYo::HYG::FixedDye::WearableFixedDyeRequirement F22BB3A4F8F5ABD7; // 0x10
	::System::UInt32 B720E3DC6410375F; // 0x14
	::System::UInt32 F101B6B7EFF3814B; // 0x18
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Dyeing::HairAssetData* ABAE046F0FF2CCC1; // 0x20

	::System::Void _ctor(::miHoYo::HYG::FixedDye::WearableFixedDyeRequirement FBFA8959228472FB, ::System::UInt32 F1F319980FADE31B, ::System::UInt32 ECAFF981EE9478FF, ::miHoYo::HYG::Dyeing::HairAssetData* F9D47E0FE53DCEE0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FixedDye::WearableFixedDyeRequirement, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*))((::PBYTE)hIl2Cpp + E07D035C07F8D11F__CTOR_OFFSET))(this, FBFA8959228472FB, F1F319980FADE31B, ECAFF981EE9478FF, F9D47E0FE53DCEE0);
	}

	/*
	static ::E07D035C07F8D11F FE09212E7775DA8A(::miHoYo::HYG::FixedDye::WearableFixedDyeRequirement FBFA8959228472FB, ::System::UInt32 F1F319980FADE31B, ::System::UInt32 ECAFF981EE9478FF)
	{
		return ((::E07D035C07F8D11F(*)(::miHoYo::HYG::FixedDye::WearableFixedDyeRequirement, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E07D035C07F8D11F_FE09212E7775DA8A_OFFSET))(FBFA8959228472FB, F1F319980FADE31B, ECAFF981EE9478FF);
	}
	*/

	::System::Boolean BA0D52D836AB2DBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E07D035C07F8D11F_BA0D52D836AB2DBD_OFFSET))(this);
	}
};
