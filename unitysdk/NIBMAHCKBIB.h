#pragma once
#include "unitysdk/unitysdk.h"

class HJHDHIOGGAI;

#define NIBMAHCKBIB_BJOPCPKIPFE_OFFSET UNITYSDK_OFFSET(0x137D5530)
#define NIBMAHCKBIB_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x137D5900)
#define NIBMAHCKBIB_ONEVENT_OFFSET UNITYSDK_OFFSET(0x137D5470)
#define NIBMAHCKBIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x137D5340)
#define NIBMAHCKBIB__CTOR_OFFSET UNITYSDK_OFFSET(0x137D58C0)

inline static constexpr unsigned int NIBMAHCKBIB_TypeDefinitionIndex = 92190;

class NIBMAHCKBIB
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIBMAHCKBIB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBMAHCKBIB__CTOR_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NIBMAHCKBIB_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NIBMAHCKBIB_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BJOPCPKIPFE(::System::UInt32 PLFHJGJKELH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NIBMAHCKBIB_BJOPCPKIPFE_OFFSET))(this, PLFHJGJKELH);
	}
};
