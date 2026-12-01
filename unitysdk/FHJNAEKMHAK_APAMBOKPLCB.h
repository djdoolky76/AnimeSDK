#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigGalGameAvatarShow; }
namespace System { class Action; }

#define FHJNAEKMHAK_APAMBOKPLCB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x138698D0)
#define FHJNAEKMHAK_APAMBOKPLCB__CTOR_OFFSET UNITYSDK_OFFSET(0x138698C0)

inline static constexpr unsigned int FHJNAEKMHAK_APAMBOKPLCB_TypeDefinitionIndex = 93076;

class FHJNAEKMHAK_APAMBOKPLCB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Boolean JJFLDBGACAE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_APAMBOKPLCB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigGalGameAvatarShow* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigGalGameAvatarShow*))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_APAMBOKPLCB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
