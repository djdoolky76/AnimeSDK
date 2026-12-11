#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WeatherBasicType.h"
#include "unitysdk/Proto/WeatherExtendType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherModePreCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherStateCfg.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Weather { class FWeather; }

#define F8CE56F756DD638B_A3F9195B07EEBDDC_OFFSET UNITYSDK_OFFSET(0xBDAA390)
#define F8CE56F756DD638B_A86B22B9900F4B1C_OFFSET UNITYSDK_OFFSET(0xBDAA480)
#define F8CE56F756DD638B_BC6E3BD3884A843C_OFFSET UNITYSDK_OFFSET(0xBDA9880)
#define F8CE56F756DD638B_F043D6E84F5D657A_OFFSET UNITYSDK_OFFSET(0xBDAA2E0)
#define F8CE56F756DD638B_F46AE03BF03D190E_OFFSET UNITYSDK_OFFSET(0xBDA9F10)
#define F8CE56F756DD638B_F860E63780D9085C_OFFSET UNITYSDK_OFFSET(0xBDA9D20)
#define F8CE56F756DD638B__CCTOR_OFFSET UNITYSDK_OFFSET(0xBDA9DD0)

inline static constexpr unsigned int F8CE56F756DD638B_TypeDefinitionIndex = 10800;

class F8CE56F756DD638B : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_B2BABDE56153A22D()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(F8CE56F756DD638B_TypeDefinitionIndex)->GetStaticField(0x9AA0, 2);
	}
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_FA1734402957660E()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(F8CE56F756DD638B_TypeDefinitionIndex)->GetStaticField(0x9AA8, 2);
	}
	static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_F7630C87971FE163()
	{
		return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(F8CE56F756DD638B_TypeDefinitionIndex)->GetStaticField(0x9AB0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F8CE56F756DD638B__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::ExcelData::BWeatherStateCfg BC6E3BD3884A843C(::miHoYo::HYG::Weather::FWeather* F910A2BA0F8F6CB7)
	{
		return ((::miHoYo::HYG::ExcelData::BWeatherStateCfg(*)(::miHoYo::HYG::Weather::FWeather*))((::PBYTE)hIl2Cpp + F8CE56F756DD638B_BC6E3BD3884A843C_OFFSET))(F910A2BA0F8F6CB7);
	}

	static ::miHoYo::HYG::EWeather F860E63780D9085C(::System::Int32 FA30CB9475971A48)
	{
		return ((::miHoYo::HYG::EWeather(*)(::System::Int32))((::PBYTE)hIl2Cpp + F8CE56F756DD638B_F860E63780D9085C_OFFSET))(FA30CB9475971A48);
	}

	static ::miHoYo::HYG::ExcelData::BWeatherModePreCfg F46AE03BF03D190E(::System::UInt32 B735DB4F607D987E)
	{
		return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfg(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F8CE56F756DD638B_F46AE03BF03D190E_OFFSET))(B735DB4F607D987E);
	}

	static ::miHoYo::HYG::EWeather F043D6E84F5D657A(::Proto::WeatherBasicType E318B44474321353)
	{
		return ((::miHoYo::HYG::EWeather(*)(::Proto::WeatherBasicType))((::PBYTE)hIl2Cpp + F8CE56F756DD638B_F043D6E84F5D657A_OFFSET))(E318B44474321353);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A3F9195B07EEBDDC(::miHoYo::HYG::EWeather A8AC0BAEDD2AFEA8)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + F8CE56F756DD638B_A3F9195B07EEBDDC_OFFSET))(A8AC0BAEDD2AFEA8);
	}

	static ::miHoYo::HYG::ExcelData::BWeatherModePreCfg A86B22B9900F4B1C(::Proto::WeatherExtendType F38A5420AAB5D2FF)
	{
		return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfg(*)(::Proto::WeatherExtendType))((::PBYTE)hIl2Cpp + F8CE56F756DD638B_A86B22B9900F4B1C_OFFSET))(F38A5420AAB5D2FF);
	}
};
