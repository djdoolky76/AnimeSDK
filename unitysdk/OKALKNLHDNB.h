#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEIKOIGLGJF.h"

class FNCAJPKKGHO;

#define OKALKNLHDNB_JMICDKENLHA_OFFSET UNITYSDK_OFFSET(0x1503E620)
#define OKALKNLHDNB_KCECEFIMPBG_OFFSET UNITYSDK_OFFSET(0x1503E5A0)
#define OKALKNLHDNB_KDJCHGMMAND_OFFSET UNITYSDK_OFFSET(0x1503E5E0)
#define OKALKNLHDNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1503E660)

inline static constexpr unsigned int OKALKNLHDNB_TypeDefinitionIndex = 46076;

class OKALKNLHDNB : public ::BEIKOIGLGJF
{
public:
	::FNCAJPKKGHO* JMAEBJAKAPF; // 0x10
	::System::Int32 LHNIFOEFLBN; // 0x18
	::System::Int32 OGOIEJEJIFJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKALKNLHDNB__CTOR_OFFSET))(this);
	}

	::System::Void KCECEFIMPBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKALKNLHDNB_KCECEFIMPBG_OFFSET))(this);
	}

	::System::Void KDJCHGMMAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKALKNLHDNB_KDJCHGMMAND_OFFSET))(this);
	}

	::System::Boolean JMICDKENLHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKALKNLHDNB_JMICDKENLHA_OFFSET))(this);
	}
};
