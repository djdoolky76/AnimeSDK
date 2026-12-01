#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLinkZone; }
namespace System { class Action; }

#define KBJEHHPMAOP_JDKGIFAJBIB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1C9841E0)
#define KBJEHHPMAOP_JDKGIFAJBIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9841D0)

inline static constexpr unsigned int KBJEHHPMAOP_JDKGIFAJBIB_TypeDefinitionIndex = 47149;

class KBJEHHPMAOP_JDKGIFAJBIB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJEHHPMAOP_JDKGIFAJBIB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigLinkZone* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLinkZone*))((::PBYTE)hIl2Cpp + KBJEHHPMAOP_JDKGIFAJBIB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
