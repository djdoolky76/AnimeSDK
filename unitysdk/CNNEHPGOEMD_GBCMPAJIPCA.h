#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigVentCrawl; }
namespace System { class Action; }

#define CNNEHPGOEMD_GBCMPAJIPCA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15E99CB0)
#define CNNEHPGOEMD_GBCMPAJIPCA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E99BB0)

inline static constexpr unsigned int CNNEHPGOEMD_GBCMPAJIPCA_TypeDefinitionIndex = 51172;

class CNNEHPGOEMD_GBCMPAJIPCA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNEHPGOEMD_GBCMPAJIPCA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigVentCrawl* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigVentCrawl*))((::PBYTE)hIl2Cpp + CNNEHPGOEMD_GBCMPAJIPCA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
