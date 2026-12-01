#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }

#define FNDGDOMHHHP_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x84DC80)
#define FNDGDOMHHHP_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x84DD00)
#define FNDGDOMHHHP_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x84DC70)
#define FNDGDOMHHHP_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x84DBD0)

inline static constexpr unsigned int FNDGDOMHHHP_TypeDefinitionIndex = 53335;

struct alignas(4) FNDGDOMHHHP
{
	::System::Boolean KNPOFFOKAKE; // 0x10
	::System::Boolean EMHBMEENGCE; // 0x11
	::System::Boolean BHDOBGLFBIE; // 0x12
	::System::Byte _padding0[0x5];
	::BMEEHJMEJHI BNLKLDMDDBG; // 0x18
	::BMEEHJMEJHI KBKOINELCBB; // 0x30

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FNDGDOMHHHP_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNDGDOMHHHP_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNDGDOMHHHP_EAMINLKMEHN_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FNDGDOMHHHP_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
