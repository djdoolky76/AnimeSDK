#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIGJPFMKNLD.h"
#include "unitysdk/GOKGIJBNANP.h"
#include "unitysdk/NEFDFOOBHMB.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOFMICCFIHC_BKEOEEKDIND_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define EOFMICCFIHC_FNFMDMOEGJN_OFFSET UNITYSDK_OFFSET(0x82B060)
#define EOFMICCFIHC_HKNBBFLHFAF_OFFSET UNITYSDK_OFFSET(0x82B0C0)
#define EOFMICCFIHC_HLBALAMOHNH_OFFSET UNITYSDK_OFFSET(0x82B070)
#define EOFMICCFIHC_OOLLAKJJCOE_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define EOFMICCFIHC__CTOR_OFFSET UNITYSDK_OFFSET(0x82B040)

inline static constexpr unsigned int EOFMICCFIHC_TypeDefinitionIndex = 61636;

struct alignas(8) EOFMICCFIHC
{
	::System::Int32 JJJEFBDHMFO; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::GOKGIJBNANP>* DNHKMAKBPGK; // 0x18
	::System::Collections::Generic::List_1<::NEFDFOOBHMB>* BIJLDJMCABO; // 0x20
	::System::String* AOILIIMHLOG; // 0x28
	::System::Boolean CLBPAKHKGHO; // 0x30

	::System::Void _ctor(::System::String* BLPNMDKICIE, ::System::Collections::Generic::List_1<::GOKGIJBNANP>* DNFLIDBAGNN, ::System::Collections::Generic::List_1<::NEFDFOOBHMB>* KBEJMBHPGOK, ::System::Boolean KHEAMLKAEGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::GOKGIJBNANP>*, ::System::Collections::Generic::List_1<::NEFDFOOBHMB>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EOFMICCFIHC__CTOR_OFFSET))(this, BLPNMDKICIE, DNFLIDBAGNN, KBEJMBHPGOK, KHEAMLKAEGF);
	}

	::System::Void FNFMDMOEGJN(::CIGJPFMKNLD GDNBCIDDGGF, ::System::Int32 LPCHBFJFIGL, ::System::Int32 AGHLFANMPGJ, ::System::Int32 LGIOJBPMAPO, ::System::Int32 GCELOBPIBGE, ::System::Int32 HILOBEDGHHC)
	{
		return ((::System::Void(*)(::PVOID, ::CIGJPFMKNLD, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EOFMICCFIHC_FNFMDMOEGJN_OFFSET))(this, GDNBCIDDGGF, LPCHBFJFIGL, AGHLFANMPGJ, LGIOJBPMAPO, GCELOBPIBGE, HILOBEDGHHC);
	}

	::System::Void HLBALAMOHNH(::System::Int32 GCNCKPPEHPO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOFMICCFIHC_HLBALAMOHNH_OFFSET))(this, GCNCKPPEHPO);
	}

	::System::Collections::Generic::List_1<::NEFDFOOBHMB>* OOLLAKJJCOE()
	{
		return ((::System::Collections::Generic::List_1<::NEFDFOOBHMB>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFMICCFIHC_OOLLAKJJCOE_OFFSET))(this);
	}

	::System::UInt16 HKNBBFLHFAF(::System::UInt16 EBKCGFAKDJD)
	{
		return ((::System::UInt16(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + EOFMICCFIHC_HKNBBFLHFAF_OFFSET))(this, EBKCGFAKDJD);
	}

	::System::Int32 BKEOEEKDIND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFMICCFIHC_BKEOEEKDIND_OFFSET))(this);
	}
};
