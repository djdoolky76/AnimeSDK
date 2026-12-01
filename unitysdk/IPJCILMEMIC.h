#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/System/ValueType.h"

class JIDMEAOLLLO;
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define IPJCILMEMIC_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x87B110)
#define IPJCILMEMIC_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x87B100)
#define IPJCILMEMIC_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x87B060)

inline static constexpr unsigned int IPJCILMEMIC_TypeDefinitionIndex = 40633;

struct alignas(8) IPJCILMEMIC
{
	::System::Int32 FLHKHLEIJLN; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* LLPLIEBFIBJ; // 0x18
	::BMEEHJMEJHI BLELLEFOEJD; // 0x20
	::System::Int32 DKOJGDCAOLK; // 0x38
	::System::Boolean MHMPICKBEGM; // 0x3C
	::System::Byte _padding1[0x3];
	::JIDMEAOLLLO* ELGBPCMEINF; // 0x40

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + IPJCILMEMIC_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJCILMEMIC_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + IPJCILMEMIC_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
