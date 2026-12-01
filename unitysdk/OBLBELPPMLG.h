#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherEntry.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherV2Entry.h"

class OBLBELPPMLG_CCGKHOKOMKA;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigDynamicOverrideWeather; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBLBELPPMLG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1488BF40)
#define OBLBELPPMLG_JDEBAONGOHH_OFFSET UNITYSDK_OFFSET(0x1488CA70)
#define OBLBELPPMLG_LJDPKPKMMKH_OFFSET UNITYSDK_OFFSET(0x1488C060)
#define OBLBELPPMLG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1488CC70)
#define OBLBELPPMLG_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x1488C260)
#define OBLBELPPMLG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1488BEA0)
#define OBLBELPPMLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1488BE10)

inline static constexpr unsigned int OBLBELPPMLG_TypeDefinitionIndex = 58763;

class OBLBELPPMLG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLBELPPMLG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OBLBELPPMLG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLBELPPMLG_CREATEOP_OFFSET))(this);
	}

	::System::Boolean LJDPKPKMMKH(::System::String* LMHNHEAGHHM, ::MoleMole::DynamicOverrideWeatherV2Entry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::DynamicOverrideWeatherV2Entry&))((::PBYTE)hIl2Cpp + OBLBELPPMLG_LJDPKPKMMKH_OFFSET))(this, LMHNHEAGHHM, HNKPIJBBEMN);
	}

	static ::OBLBELPPMLG_CCGKHOKOMKA* PNIPACBKADC(::System::Int32 AKKCCKFGANI, ::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicOverrideWeather*>* DFDJBGLKHEF)
	{
		return ((::OBLBELPPMLG_CCGKHOKOMKA*(*)(::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicOverrideWeather*>*))((::PBYTE)hIl2Cpp + OBLBELPPMLG_PNIPACBKADC_OFFSET))(AKKCCKFGANI, DFDJBGLKHEF);
	}

	::System::Boolean JDEBAONGOHH(::System::String* LMHNHEAGHHM, ::MoleMole::DynamicOverrideWeatherEntry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::DynamicOverrideWeatherEntry&))((::PBYTE)hIl2Cpp + OBLBELPPMLG_JDEBAONGOHH_OFFSET))(this, LMHNHEAGHHM, HNKPIJBBEMN);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OBLBELPPMLG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
