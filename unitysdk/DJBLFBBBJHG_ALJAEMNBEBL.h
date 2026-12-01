#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DitherConfigSeparate; }
namespace System { class Action; }

#define DJBLFBBBJHG_ALJAEMNBEBL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13270370)
#define DJBLFBBBJHG_ALJAEMNBEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x13270360)

inline static constexpr unsigned int DJBLFBBBJHG_ALJAEMNBEBL_TypeDefinitionIndex = 71669;

class DJBLFBBBJHG_ALJAEMNBEBL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBLFBBBJHG_ALJAEMNBEBL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::DitherConfigSeparate* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::DitherConfigSeparate*))((::PBYTE)hIl2Cpp + DJBLFBBBJHG_ALJAEMNBEBL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
