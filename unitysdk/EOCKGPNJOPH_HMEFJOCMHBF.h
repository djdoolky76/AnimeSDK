#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBuffMisc; }
namespace System { class Action; }

#define EOCKGPNJOPH_HMEFJOCMHBF_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16D5DA50)
#define EOCKGPNJOPH_HMEFJOCMHBF__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5DA40)

inline static constexpr unsigned int EOCKGPNJOPH_HMEFJOCMHBF_TypeDefinitionIndex = 50596;

class EOCKGPNJOPH_HMEFJOCMHBF : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOCKGPNJOPH_HMEFJOCMHBF__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigBuffMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBuffMisc*))((::PBYTE)hIl2Cpp + EOCKGPNJOPH_HMEFJOCMHBF_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
