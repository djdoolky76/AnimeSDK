#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFNPPIMBFF.h"

class AGLAPKDIHHE;

#define OGAKEMANOJK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1F7E7110)
#define OGAKEMANOJK_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x1F7E7090)
#define OGAKEMANOJK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1F7E7290)
#define OGAKEMANOJK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1F7E71F0)
#define OGAKEMANOJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E7170)

inline static constexpr unsigned int OGAKEMANOJK_TypeDefinitionIndex = 97865;

class OGAKEMANOJK : public ::PIFNPPIMBFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAKEMANOJK__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + OGAKEMANOJK_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OGAKEMANOJK_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OGAKEMANOJK_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + OGAKEMANOJK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
