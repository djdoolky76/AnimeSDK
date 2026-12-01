#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBLBELPPMLG_CCGKHOKOMKA;
namespace MoleMole { class ConfigDynamicOverrideWeather; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBLBELPPMLG_KGKFALPBNEL_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0xFC27950)
#define OBLBELPPMLG_KGKFALPBNEL__CTOR_OFFSET UNITYSDK_OFFSET(0xFC27940)

inline static constexpr unsigned int OBLBELPPMLG_KGKFALPBNEL_TypeDefinitionIndex = 58766;

class OBLBELPPMLG_KGKFALPBNEL : public ::System::Object
{
public:
	::System::Int32 AKKCCKFGANI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLBELPPMLG_KGKFALPBNEL__CTOR_OFFSET))(this);
	}

	::OBLBELPPMLG_CCGKHOKOMKA* NDHKDAILFHP(::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicOverrideWeather*>* DFDJBGLKHEF)
	{
		return ((::OBLBELPPMLG_CCGKHOKOMKA*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicOverrideWeather*>*))((::PBYTE)hIl2Cpp + OBLBELPPMLG_KGKFALPBNEL_NDHKDAILFHP_OFFSET))(this, DFDJBGLKHEF);
	}
};
