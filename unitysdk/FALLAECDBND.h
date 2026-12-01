#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FALLAECDBND_JECHAFJIBMJ_1_OFFSET UNITYSDK_OFFSET(0x16C98A10)
#define FALLAECDBND_JECHAFJIBMJ_OFFSET UNITYSDK_OFFSET(0x16C98880)
#define FALLAECDBND__CTOR_OFFSET UNITYSDK_OFFSET(0x16C98870)

inline static constexpr unsigned int FALLAECDBND_TypeDefinitionIndex = 66648;

class FALLAECDBND : public ::System::Object
{
public:
	::System::Single KOKDILBHMHJ; // 0x10
	::System::Single KIMBGKPIKKP; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FALLAECDBND__CTOR_OFFSET))(this);
	}

	::System::Single JECHAFJIBMJ(::System::Single BKIKGKLNNNJ, ::System::Single BPBNHFDCDJD, ::System::Single ADJJCILLJPH)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FALLAECDBND_JECHAFJIBMJ_OFFSET))(this, BKIKGKLNNNJ, BPBNHFDCDJD, ADJJCILLJPH);
	}

	::System::Single JECHAFJIBMJ_1(::System::Single BPBNHFDCDJD, ::System::Single ADJJCILLJPH)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FALLAECDBND_JECHAFJIBMJ_1_OFFSET))(this, BPBNHFDCDJD, ADJJCILLJPH);
	}
};
