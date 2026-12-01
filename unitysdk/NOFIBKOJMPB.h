#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOFIBKOJMPB_ENMHJBFPGNN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class KDEMGJFIFCN;

#define NOFIBKOJMPB_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x210D0D30)
#define NOFIBKOJMPB_GOLPHNPDFLL_OFFSET UNITYSDK_OFFSET(0x210D0DB0)
#define NOFIBKOJMPB_OPIBLOCBDLJ_OFFSET UNITYSDK_OFFSET(0x210D0EC0)
#define NOFIBKOJMPB_PCFCNBPBBFN_OFFSET UNITYSDK_OFFSET(0x210D0F40)
#define NOFIBKOJMPB__CTOR_OFFSET UNITYSDK_OFFSET(0x210D0D20)

inline static constexpr unsigned int NOFIBKOJMPB_TypeDefinitionIndex = 7958;

class NOFIBKOJMPB : public ::System::Object
{
public:
	::System::Int32 LCPCBGBNGJK; // 0x10
	::NOFIBKOJMPB_ENMHJBFPGNN AJOFELMFCNB; // 0x14
	::System::Boolean MPJLPAIHPKN; // 0x18
	::System::Byte _padding0[0x3];
	::UnityEngine::Color EIKOLJHDGGI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFIBKOJMPB__CTOR_OFFSET))(this);
	}

	static ::NOFIBKOJMPB* BHKNLJBKEEP(::System::Boolean MMLFMGPMGAB)
	{
		return ((::NOFIBKOJMPB*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NOFIBKOJMPB_BHKNLJBKEEP_OFFSET))(MMLFMGPMGAB);
	}

	::System::Void GOLPHNPDFLL(::KDEMGJFIFCN* HIGCKNCMBMI)
	{
		return ((::System::Void(*)(::PVOID, ::KDEMGJFIFCN*))((::PBYTE)hIl2Cpp + NOFIBKOJMPB_GOLPHNPDFLL_OFFSET))(this, HIGCKNCMBMI);
	}

	static ::NOFIBKOJMPB* OPIBLOCBDLJ(::System::Int32 JBGHFDBJNCH)
	{
		return ((::NOFIBKOJMPB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NOFIBKOJMPB_OPIBLOCBDLJ_OFFSET))(JBGHFDBJNCH);
	}

	static ::NOFIBKOJMPB* PCFCNBPBBFN(::UnityEngine::Color FMPOIEBNLFK)
	{
		return ((::NOFIBKOJMPB*(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + NOFIBKOJMPB_PCFCNBPBBFN_OFFSET))(FMPOIEBNLFK);
	}
};
