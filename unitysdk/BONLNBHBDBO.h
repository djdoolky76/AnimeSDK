#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOKGIJBNANP.h"
#include "unitysdk/NEFDFOOBHMB.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BONLNBHBDBO__CTOR_OFFSET UNITYSDK_OFFSET(0x713E00)

inline static constexpr unsigned int BONLNBHBDBO_TypeDefinitionIndex = 82541;

struct alignas(8) BONLNBHBDBO
{
	::System::String* CIHDHEIJCLO; // 0x10
	::System::UInt32 JPIJJDBFHHN; // 0x18
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::GOKGIJBNANP>* KPBIBGHJOCM; // 0x20
	::System::Collections::Generic::List_1<::NEFDFOOBHMB>* BGKOCMCFIOK; // 0x28

	::System::Void _ctor(::System::String* CIHDHEIJCLO, ::System::UInt32 JPIJJDBFHHN, ::System::Collections::Generic::List_1<::GOKGIJBNANP>* KPBIBGHJOCM, ::System::Collections::Generic::List_1<::NEFDFOOBHMB>* BGKOCMCFIOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Collections::Generic::List_1<::GOKGIJBNANP>*, ::System::Collections::Generic::List_1<::NEFDFOOBHMB>*))((::PBYTE)hIl2Cpp + BONLNBHBDBO__CTOR_OFFSET))(this, CIHDHEIJCLO, JPIJJDBFHHN, KPBIBGHJOCM, BGKOCMCFIOK);
	}
};
