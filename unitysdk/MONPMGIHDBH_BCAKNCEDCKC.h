#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MONPMGIHDBH_KICHGPKGHEM;
namespace MoleMole::Config { class ConfigEntityTimeSlows; }

#define MONPMGIHDBH_BCAKNCEDCKC_NEHKKDEPNNH_OFFSET UNITYSDK_OFFSET(0x132FC140)
#define MONPMGIHDBH_BCAKNCEDCKC__CTOR_OFFSET UNITYSDK_OFFSET(0x132FBEB0)

inline static constexpr unsigned int MONPMGIHDBH_BCAKNCEDCKC_TypeDefinitionIndex = 85861;

class MONPMGIHDBH_BCAKNCEDCKC : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::MONPMGIHDBH_KICHGPKGHEM* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONPMGIHDBH_BCAKNCEDCKC__CTOR_OFFSET))(this);
	}

	::System::Void NEHKKDEPNNH(::MoleMole::Config::ConfigEntityTimeSlows* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityTimeSlows*))((::PBYTE)hIl2Cpp + MONPMGIHDBH_BCAKNCEDCKC_NEHKKDEPNNH_OFFSET))(this, HBJOMBHDEDL);
	}
};
