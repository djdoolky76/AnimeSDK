#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigViewObjectMisc; }
namespace System { class Action; }

#define PPJICLGFMPL_POFGIEPNLCK_IHNPLMGCOOF_OFFSET UNITYSDK_OFFSET(0x1E19A370)
#define PPJICLGFMPL_POFGIEPNLCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E19A360)

inline static constexpr unsigned int PPJICLGFMPL_POFGIEPNLCK_TypeDefinitionIndex = 82119;

class PPJICLGFMPL_POFGIEPNLCK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJICLGFMPL_POFGIEPNLCK__CTOR_OFFSET))(this);
	}

	::System::Void IHNPLMGCOOF(::MoleMole::Config::ConfigViewObjectMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectMisc*))((::PBYTE)hIl2Cpp + PPJICLGFMPL_POFGIEPNLCK_IHNPLMGCOOF_OFFSET))(this, HBJOMBHDEDL);
	}
};
