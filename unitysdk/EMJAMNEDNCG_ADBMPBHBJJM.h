#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEMJGDNFNIJ.h"

#define EMJAMNEDNCG_ADBMPBHBJJM_MBFPJPOEOKF_OFFSET UNITYSDK_OFFSET(0x19B91270)
#define EMJAMNEDNCG_ADBMPBHBJJM_PLBMJNNEMKC_OFFSET UNITYSDK_OFFSET(0x19B91380)
#define EMJAMNEDNCG_ADBMPBHBJJM__CTOR_OFFSET UNITYSDK_OFFSET(0x19B91370)

inline static constexpr unsigned int EMJAMNEDNCG_ADBMPBHBJJM_TypeDefinitionIndex = 58306;

class EMJAMNEDNCG_ADBMPBHBJJM : public ::KEMJGDNFNIJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ADBMPBHBJJM__CTOR_OFFSET))(this);
	}

	::System::Void MBFPJPOEOKF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ADBMPBHBJJM_MBFPJPOEOKF_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PLBMJNNEMKC(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ADBMPBHBJJM_PLBMJNNEMKC_OFFSET))(this, JHCNJMPAMGC);
	}
};
