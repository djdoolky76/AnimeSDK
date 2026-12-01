#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLineMap; }
namespace System { class Action; }

#define JFBAOOAFJDN_KGOPJBIOMGE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x19ED51A0)
#define JFBAOOAFJDN_KGOPJBIOMGE__CTOR_OFFSET UNITYSDK_OFFSET(0x19ED5190)

inline static constexpr unsigned int JFBAOOAFJDN_KGOPJBIOMGE_TypeDefinitionIndex = 45678;

class JFBAOOAFJDN_KGOPJBIOMGE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBAOOAFJDN_KGOPJBIOMGE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigZipLineMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigZipLineMap*))((::PBYTE)hIl2Cpp + JFBAOOAFJDN_KGOPJBIOMGE_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
