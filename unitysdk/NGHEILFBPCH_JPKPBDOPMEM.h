#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NGHEILFBPCH_JPKPBDOPMEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7C6370)
#define NGHEILFBPCH_JPKPBDOPMEM__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6360)

inline static constexpr unsigned int NGHEILFBPCH_JPKPBDOPMEM_TypeDefinitionIndex = 47748;

struct alignas(8) NGHEILFBPCH_JPKPBDOPMEM
{
	::System::Text::StringBuilder* MALMNJPKAEA; // 0x10

	::System::Void _ctor(::System::Text::StringBuilder* OIGJFODGGEB, ::System::String* FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JPKPBDOPMEM__CTOR_OFFSET))(this, OIGJFODGGEB, FMPOIEBNLFK);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JPKPBDOPMEM_DISPOSE_OFFSET))(this);
	}
};
