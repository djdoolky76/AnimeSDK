#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootstepEffectCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A4C8D688C0AE0E94_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xBE3C610)
#define A4C8D688C0AE0E94_B613D69964461355_OFFSET UNITYSDK_OFFSET(0xBE3C4D0)
#define A4C8D688C0AE0E94_E1648AF9B8153063_OFFSET UNITYSDK_OFFSET(0xBE3BD80)
#define A4C8D688C0AE0E94_EC8B74A79C19CEF4_OFFSET UNITYSDK_OFFSET(0xBE3C6C0)
#define A4C8D688C0AE0E94_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBE3B770)
#define A4C8D688C0AE0E94_F595F2A37CF0B9C2_OFFSET UNITYSDK_OFFSET(0xBE3B820)
#define A4C8D688C0AE0E94_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBE3B6D0)
#define A4C8D688C0AE0E94__CTOR_OFFSET UNITYSDK_OFFSET(0xBE3C4C0)

inline static constexpr unsigned int A4C8D688C0AE0E94_TypeDefinitionIndex = 10897;

class A4C8D688C0AE0E94 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::ExcelData::BFootstepEffectCfg>* E2ACEDB286D4876A; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*>* AD4E07BB2D65FCC1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag B613D69964461355(::miHoYo::HYG::GameplayTags::GameplayTag F3FF4AC3BC6A1140, ::miHoYo::HYG::EWeather F910A2BA0F8F6CB7)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94_B613D69964461355_OFFSET))(this, F3FF4AC3BC6A1140, F910A2BA0F8F6CB7);
	}

	::System::Void E1648AF9B8153063()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94_E1648AF9B8153063_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Boolean EC8B74A79C19CEF4(::System::UInt32 F7243480F827E861, ::System::UInt32 B4593EAE260067F6, ::miHoYo::HYG::ExcelData::BFootstepEffectCfg& AE9AFA4C0B73C141)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::ExcelData::BFootstepEffectCfg&))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94_EC8B74A79C19CEF4_OFFSET))(this, F7243480F827E861, B4593EAE260067F6, AE9AFA4C0B73C141);
	}

	::System::Void F595F2A37CF0B9C2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4C8D688C0AE0E94_F595F2A37CF0B9C2_OFFSET))(this);
	}
};
