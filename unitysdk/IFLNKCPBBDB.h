#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFJICCOMMAE.h"
#include "unitysdk/EAGKOCJBDOC.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFLNKCPBBDB_AKLLBHOLGCD_OFFSET UNITYSDK_OFFSET(0x406D10)
#define IFLNKCPBBDB_BGEJBFFCLAO_OFFSET UNITYSDK_OFFSET(0x6D0490)
#define IFLNKCPBBDB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x6D04A0)
#define IFLNKCPBBDB_FGPBIJFPAFL_OFFSET UNITYSDK_OFFSET(0x6D0460)
#define IFLNKCPBBDB_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x6D04B0)
#define IFLNKCPBBDB_PFJOMNHALAN_OFFSET UNITYSDK_OFFSET(0x6D0440)
#define IFLNKCPBBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0370)

inline static constexpr unsigned int IFLNKCPBBDB_TypeDefinitionIndex = 46990;

struct alignas(8) IFLNKCPBBDB
{
	::System::String* JCEFKMOAKNJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::EAGKOCJBDOC, ::System::String*>* HOHLPHNPFOI; // 0x18
	::CFJICCOMMAE BOOIKEOPJEC; // 0x20
	::System::Boolean _ICBILFODNOL_k__BackingField; // 0x40

	::System::Void _ctor(::System::String* JCEFKMOAKNJ, ::System::Boolean LMABPCEMEEM, ::System::Action_1<::System::Boolean>* NMIKMJMNIEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFLNKCPBBDB__CTOR_OFFSET))(this, JCEFKMOAKNJ, LMABPCEMEEM, NMIKMJMNIEP);
	}

	::EAGKOCJBDOC PFJOMNHALAN(::System::Int32 IBCFHHIGMCB, ::System::String* GDNBCIDDGGF)
	{
		return ((::EAGKOCJBDOC(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + IFLNKCPBBDB_PFJOMNHALAN_OFFSET))(this, IBCFHHIGMCB, GDNBCIDDGGF);
	}

	::System::Boolean FGPBIJFPAFL(::EAGKOCJBDOC GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + IFLNKCPBBDB_FGPBIJFPAFL_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void BGEJBFFCLAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFLNKCPBBDB_BGEJBFFCLAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::CFJICCOMMAE AKLLBHOLGCD()
	{
		return ((::CFJICCOMMAE(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLNKCPBBDB_AKLLBHOLGCD_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLNKCPBBDB_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLNKCPBBDB_JGJAKAFHLCD_OFFSET))(this);
	}
};
