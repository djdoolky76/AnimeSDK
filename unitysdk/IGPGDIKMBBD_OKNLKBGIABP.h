#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigViewObjectEntityDither; }
namespace System { class Action; }

#define IGPGDIKMBBD_OKNLKBGIABP_IHNPLMGCOOF_OFFSET UNITYSDK_OFFSET(0x18E0A6B0)
#define IGPGDIKMBBD_OKNLKBGIABP__CTOR_OFFSET UNITYSDK_OFFSET(0x18E0A6A0)

inline static constexpr unsigned int IGPGDIKMBBD_OKNLKBGIABP_TypeDefinitionIndex = 76948;

class IGPGDIKMBBD_OKNLKBGIABP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGDIKMBBD_OKNLKBGIABP__CTOR_OFFSET))(this);
	}

	::System::Void IHNPLMGCOOF(::MoleMole::Config::ConfigViewObjectEntityDither* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectEntityDither*))((::PBYTE)hIl2Cpp + IGPGDIKMBBD_OKNLKBGIABP_IHNPLMGCOOF_OFFSET))(this, HBJOMBHDEDL);
	}
};
