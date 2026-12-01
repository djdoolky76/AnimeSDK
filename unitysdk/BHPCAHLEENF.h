#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEJIJCGPHIN.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }

#define BHPCAHLEENF_CJNBPOPJOEA_OFFSET UNITYSDK_OFFSET(0x1845D5C0)
#define BHPCAHLEENF_FBOLOPPFGHG_OFFSET UNITYSDK_OFFSET(0x1845D540)
#define BHPCAHLEENF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1845D520)
#define BHPCAHLEENF__CTOR_OFFSET UNITYSDK_OFFSET(0x1845D510)

inline static constexpr unsigned int BHPCAHLEENF_TypeDefinitionIndex = 50747;

class BHPCAHLEENF : public ::System::Object
{
public:
	// static const ::System::Int32 ENBCCHFOANB = 0x10; // 0x0
	::System::Action* LOBICOGIGMN; // 0x10
	::System::Collections::Generic::LinkedListNode_1<::BHPCAHLEENF*>* MEDOBGFNGDL; // 0x18
	::JEJIJCGPHIN DNMPLLAABDM; // 0x20
	::System::Int32 KGMMLILELLN; // 0x24
	::System::UInt16 JJLNMEAOPGO; // 0x28
	::System::Byte _padding0[0x2];
	::System::Int32 DMFIPKIOIKL; // 0x2C
	::System::Boolean NLCANEIIPKM; // 0x30
	::System::Boolean ENBADGOLNDL; // 0x31
	::System::Boolean LCEHCNCPDLB; // 0x32
	::System::Byte _padding1[0x1];
	::System::Int32 KGOGMANKBDP; // 0x34
	::System::Int32 DIMCHICADAM; // 0x38
	::System::Int32 HIEDELDKPCC; // 0x3C
	::System::Int32 INAEEEPNMJO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPCAHLEENF__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Action* KPABMAGOHMB, ::System::Int32 ODKENGMNCLL, ::JEJIJCGPHIN PFAJIJLOCEI, ::System::Boolean KKAOGECNEKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int32, ::JEJIJCGPHIN, ::System::Boolean))((::PBYTE)hIl2Cpp + BHPCAHLEENF__CTOR_1_OFFSET))(this, KPABMAGOHMB, ODKENGMNCLL, PFAJIJLOCEI, KKAOGECNEKC);
	}

	::System::Boolean FBOLOPPFGHG(::System::Int32 JAOJEDCCMND)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHPCAHLEENF_FBOLOPPFGHG_OFFSET))(this, JAOJEDCCMND);
	}

	::System::Void CJNBPOPJOEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPCAHLEENF_CJNBPOPJOEA_OFFSET))(this);
	}
};
