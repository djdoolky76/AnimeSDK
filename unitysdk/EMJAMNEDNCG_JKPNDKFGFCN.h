#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEMJGDNFNIJ.h"

#define EMJAMNEDNCG_JKPNDKFGFCN_MBFPJPOEOKF_OFFSET UNITYSDK_OFFSET(0x19A48DE0)
#define EMJAMNEDNCG_JKPNDKFGFCN_PLBMJNNEMKC_OFFSET UNITYSDK_OFFSET(0x19A48EE0)
#define EMJAMNEDNCG_JKPNDKFGFCN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A481A0)

inline static constexpr unsigned int EMJAMNEDNCG_JKPNDKFGFCN_TypeDefinitionIndex = 58300;

class EMJAMNEDNCG_JKPNDKFGFCN : public ::KEMJGDNFNIJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JKPNDKFGFCN__CTOR_OFFSET))(this);
	}

	::System::Void MBFPJPOEOKF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JKPNDKFGFCN_MBFPJPOEOKF_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PLBMJNNEMKC(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JKPNDKFGFCN_PLBMJNNEMKC_OFFSET))(this, JHCNJMPAMGC);
	}
};
