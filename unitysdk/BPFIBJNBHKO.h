#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define BPFIBJNBHKO_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x82BD00)
#define BPFIBJNBHKO_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x82BCF0)
#define BPFIBJNBHKO_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x82BC50)

inline static constexpr unsigned int BPFIBJNBHKO_TypeDefinitionIndex = 60252;

struct alignas(8) BPFIBJNBHKO
{
	::System::Int32 FLHKHLEIJLN; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* LLPLIEBFIBJ; // 0x18
	::BMEEHJMEJHI BLELLEFOEJD; // 0x20
	::System::Int32 JEICDOJKBBH; // 0x38
	::System::Boolean MHMPICKBEGM; // 0x3C

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BPFIBJNBHKO_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPFIBJNBHKO_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BPFIBJNBHKO_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
