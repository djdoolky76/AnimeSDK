#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IBFKLKDOIFG_GBJCIOKFJBE.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace System { class Object; }

#define IBFKLKDOIFG_FPEIFPJBFLP_JLPKFLLIFKK_OFFSET UNITYSDK_OFFSET(0x820D80)
#define IBFKLKDOIFG_FPEIFPJBFLP__CTOR_OFFSET UNITYSDK_OFFSET(0x418BB0)

inline static constexpr unsigned int IBFKLKDOIFG_FPEIFPJBFLP_TypeDefinitionIndex = 46104;

struct alignas(4) IBFKLKDOIFG_FPEIFPJBFLP
{
	::System::Single BNGMFLGBPKC; // 0x10
	::System::Boolean BJMKJDLGDBE; // 0x14

	::System::Void _ctor(::System::Single NOIBMFMJHLC, ::System::Boolean FIOKKHLBMAE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_FPEIFPJBFLP__CTOR_OFFSET))(this, NOIBMFMJHLC, FIOKKHLBMAE);
	}

	::System::Int32 JLPKFLLIFKK(::IBFKLKDOIFG_GBJCIOKFJBE DMIGAEFIJNA, ::System::Span_1_9011FAD97750D224<::System::Object*> FEJGHKDKIIL)
	{
		return ((::System::Int32(*)(::PVOID, ::IBFKLKDOIFG_GBJCIOKFJBE, ::System::Span_1_9011FAD97750D224<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_FPEIFPJBFLP_JLPKFLLIFKK_OFFSET))(this, DMIGAEFIJNA, FEJGHKDKIIL);
	}
};
