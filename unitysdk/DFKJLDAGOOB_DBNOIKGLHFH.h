#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DFKJLDAGOOB_DBNOIKGLHFH__CTOR_OFFSET UNITYSDK_OFFSET(0x38CA90)

inline static constexpr unsigned int DFKJLDAGOOB_DBNOIKGLHFH_TypeDefinitionIndex = 62532;

struct alignas(8) DFKJLDAGOOB_DBNOIKGLHFH
{
	::System::String* GJAIDBBKNBF; // 0x10
	::System::Int32 BHMMBNCJJPF; // 0x18

	::System::Void _ctor(::System::String* PNIAOCDCMAB, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + DFKJLDAGOOB_DBNOIKGLHFH__CTOR_OFFSET))(this, PNIAOCDCMAB, BIOCAHKFBAA);
	}
};
