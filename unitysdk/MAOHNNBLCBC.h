#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/WeatherV1CastV2Entry.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigLevelWeather; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAOHNNBLCBC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x12E75E60)
#define MAOHNNBLCBC_DGKGKEPHELE_OFFSET UNITYSDK_OFFSET(0x12E76A70)
#define MAOHNNBLCBC_HMGEPCGNDFB_OFFSET UNITYSDK_OFFSET(0x12E763E0)
#define MAOHNNBLCBC_IPKOCHBHOPO_OFFSET UNITYSDK_OFFSET(0x12E76280)
#define MAOHNNBLCBC_JOEBHNFCNAD_OFFSET UNITYSDK_OFFSET(0x12E75F80)
#define MAOHNNBLCBC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x12E761B0)
#define MAOHNNBLCBC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x12E75DC0)
#define MAOHNNBLCBC__CTOR_OFFSET UNITYSDK_OFFSET(0x12E75D30)

inline static constexpr unsigned int MAOHNNBLCBC_TypeDefinitionIndex = 48751;

class MAOHNNBLCBC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOHNNBLCBC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_CREATEOP_OFFSET))(this);
	}

	::System::Boolean JOEBHNFCNAD(::MoleMole::Config::WeatherType ACBOIFMENNC, ::MoleMole::Config::TimePeriodType KIKEOCGCJBJ, ::System::String*& LMHNHEAGHHM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::WeatherType, ::MoleMole::Config::TimePeriodType, ::System::String*&))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_JOEBHNFCNAD_OFFSET))(this, ACBOIFMENNC, KIKEOCGCJBJ, LMHNHEAGHHM);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean IPKOCHBHOPO(::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>* PLMIEPNJNIM, ::MoleMole::Config::WeatherType ACBOIFMENNC, ::MoleMole::Config::TimePeriodType KIKEOCGCJBJ, ::System::String*& LMHNHEAGHHM)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*, ::MoleMole::Config::WeatherType, ::MoleMole::Config::TimePeriodType, ::System::String*&))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_IPKOCHBHOPO_OFFSET))(PLMIEPNJNIM, ACBOIFMENNC, KIKEOCGCJBJ, LMHNHEAGHHM);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>* HMGEPCGNDFB(::System::Int32 AKKCCKFGANI, ::System::Collections::Generic::List_1<::MoleMole::ConfigLevelWeather*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*(*)(::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::ConfigLevelWeather*>*))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_HMGEPCGNDFB_OFFSET))(AKKCCKFGANI, DFDJBGLKHEF);
	}

	::MoleMole::Config::WeatherType DGKGKEPHELE(::System::String* LMBCALKLFPO)
	{
		return ((::MoleMole::Config::WeatherType(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_DGKGKEPHELE_OFFSET))(this, LMBCALKLFPO);
	}
};
