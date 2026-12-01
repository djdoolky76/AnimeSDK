#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigPlayerAccessory; }
namespace System { class Action; }

#define AIJMDOIEFJB_ODIBINNGMMK_PFCMNPMBBJL_OFFSET UNITYSDK_OFFSET(0x1CE820C0)
#define AIJMDOIEFJB_ODIBINNGMMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE820B0)

inline static constexpr unsigned int AIJMDOIEFJB_ODIBINNGMMK_TypeDefinitionIndex = 96465;

class AIJMDOIEFJB_ODIBINNGMMK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJMDOIEFJB_ODIBINNGMMK__CTOR_OFFSET))(this);
	}

	::System::Void PFCMNPMBBJL(::MoleMole::Config::ConfigPlayerAccessory* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayerAccessory*))((::PBYTE)hIl2Cpp + AIJMDOIEFJB_ODIBINNGMMK_PFCMNPMBBJL_OFFSET))(this, HBJOMBHDEDL);
	}
};
