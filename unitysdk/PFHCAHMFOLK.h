#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PFHCAHMFOLK_AGGBAOMOOBF_OFFSET UNITYSDK_OFFSET(0x1CF19950)
#define PFHCAHMFOLK_AHBJGAMMJFG_OFFSET UNITYSDK_OFFSET(0x1CF199D0)
#define PFHCAHMFOLK_BLKFCJEMPDH_OFFSET UNITYSDK_OFFSET(0x1CF196E0)
#define PFHCAHMFOLK_BNDFFJOMHPB_OFFSET UNITYSDK_OFFSET(0x1CF19760)

inline static constexpr unsigned int PFHCAHMFOLK_TypeDefinitionIndex = 70524;

class PFHCAHMFOLK : public ::System::Object
{
public:
	static ::System::Void BLKFCJEMPDH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFHCAHMFOLK_BLKFCJEMPDH_OFFSET))();
	}

	static ::System::Void BNDFFJOMHPB(::System::Boolean MIEHJIAOFCN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PFHCAHMFOLK_BNDFFJOMHPB_OFFSET))(MIEHJIAOFCN);
	}

	static ::System::Boolean AGGBAOMOOBF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PFHCAHMFOLK_AGGBAOMOOBF_OFFSET))();
	}

	static ::System::UInt32 AHBJGAMMJFG()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + PFHCAHMFOLK_AHBJGAMMJFG_OFFSET))();
	}
};
