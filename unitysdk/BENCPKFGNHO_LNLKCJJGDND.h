#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNKCPAGOOCG;
namespace System { class Action; }

#define BENCPKFGNHO_LNLKCJJGDND_POPDIIJHDLF_OFFSET UNITYSDK_OFFSET(0x140013A0)
#define BENCPKFGNHO_LNLKCJJGDND__CTOR_OFFSET UNITYSDK_OFFSET(0x14001390)

inline static constexpr unsigned int BENCPKFGNHO_LNLKCJJGDND_TypeDefinitionIndex = 47358;

class BENCPKFGNHO_LNLKCJJGDND : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENCPKFGNHO_LNLKCJJGDND__CTOR_OFFSET))(this);
	}

	::System::Void POPDIIJHDLF(::FNKCPAGOOCG* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNKCPAGOOCG*))((::PBYTE)hIl2Cpp + BENCPKFGNHO_LNLKCJJGDND_POPDIIJHDLF_OFFSET))(this, OOFOCBNMLHG);
	}
};
