#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IBFKLKDOIFG_GBJCIOKFJBE.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace System { class Object; }

#define IBFKLKDOIFG_IOFEMIJKOIM_JLPKFLLIFKK_OFFSET UNITYSDK_OFFSET(0x88E140)
#define IBFKLKDOIFG_IOFEMIJKOIM__CTOR_OFFSET UNITYSDK_OFFSET(0x418BB0)

inline static constexpr unsigned int IBFKLKDOIFG_IOFEMIJKOIM_TypeDefinitionIndex = 46105;

struct alignas(4) IBFKLKDOIFG_IOFEMIJKOIM
{
	::System::Single MMNNOAEFDAP; // 0x10
	::System::Boolean ILPGLNAEMKN; // 0x14

	::System::Void _ctor(::System::Single CLNKAKKJGIA, ::System::Boolean GOGJODBCPHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_IOFEMIJKOIM__CTOR_OFFSET))(this, CLNKAKKJGIA, GOGJODBCPHH);
	}

	::System::Int32 JLPKFLLIFKK(::IBFKLKDOIFG_GBJCIOKFJBE DMIGAEFIJNA, ::System::Span_1_9011FAD97750D224<::System::Object*> FEJGHKDKIIL)
	{
		return ((::System::Int32(*)(::PVOID, ::IBFKLKDOIFG_GBJCIOKFJBE, ::System::Span_1_9011FAD97750D224<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_IOFEMIJKOIM_JLPKFLLIFKK_OFFSET))(this, DMIGAEFIJNA, FEJGHKDKIIL);
	}
};
