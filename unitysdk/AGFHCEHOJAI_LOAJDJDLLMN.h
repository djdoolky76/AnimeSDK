#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGachaPerformance; }
namespace System { class Action; }

#define AGFHCEHOJAI_LOAJDJDLLMN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14B194D0)
#define AGFHCEHOJAI_LOAJDJDLLMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14B194C0)

inline static constexpr unsigned int AGFHCEHOJAI_LOAJDJDLLMN_TypeDefinitionIndex = 39180;

class AGFHCEHOJAI_LOAJDJDLLMN : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFHCEHOJAI_LOAJDJDLLMN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGachaPerformance* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGachaPerformance*))((::PBYTE)hIl2Cpp + AGFHCEHOJAI_LOAJDJDLLMN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
