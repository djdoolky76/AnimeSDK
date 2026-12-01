#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAttachments; }
namespace System { class Action; }

#define FCKEAGHNHLJ_MJENPFHLDCD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x154E6900)
#define FCKEAGHNHLJ_MJENPFHLDCD__CTOR_OFFSET UNITYSDK_OFFSET(0x154E68F0)

inline static constexpr unsigned int FCKEAGHNHLJ_MJENPFHLDCD_TypeDefinitionIndex = 47513;

class FCKEAGHNHLJ_MJENPFHLDCD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKEAGHNHLJ_MJENPFHLDCD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigAttachments* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAttachments*))((::PBYTE)hIl2Cpp + FCKEAGHNHLJ_MJENPFHLDCD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
