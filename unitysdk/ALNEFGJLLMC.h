#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJJFKGFGBFE.h"

class GGNMJHGDAIE;
class PJDBINONENN;

#define ALNEFGJLLMC_JLBKMOOMAEA_OFFSET UNITYSDK_OFFSET(0x157980D0)
#define ALNEFGJLLMC_OFGKMADHBHN_OFFSET UNITYSDK_OFFSET(0x157980C0)
#define ALNEFGJLLMC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15798060)
#define ALNEFGJLLMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15798040)

inline static constexpr unsigned int ALNEFGJLLMC_TypeDefinitionIndex = 92308;

class ALNEFGJLLMC : public ::IJJFKGFGBFE
{
public:
	::GGNMJHGDAIE* _IMOIGOCKPPH_k__BackingField; // 0x30
	::PJDBINONENN* _BDENOALOJBL_k__BackingField; // 0x38

	::System::Void _ctor(::System::UInt64 AAEMEFBLJJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ALNEFGJLLMC__CTOR_OFFSET))(this, AAEMEFBLJJB);
	}

	::System::Void _ctor_1(::GGNMJHGDAIE* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::GGNMJHGDAIE*))((::PBYTE)hIl2Cpp + ALNEFGJLLMC__CTOR_1_OFFSET))(this, OCJPKDGEDCC);
	}

	::GGNMJHGDAIE* OFGKMADHBHN()
	{
		return ((::GGNMJHGDAIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNEFGJLLMC_OFGKMADHBHN_OFFSET))(this);
	}

	::PJDBINONENN* JLBKMOOMAEA()
	{
		return ((::PJDBINONENN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNEFGJLLMC_JLBKMOOMAEA_OFFSET))(this);
	}
};
