#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Diagnostics { class Stopwatch; }
namespace System::Text { class StringBuilder; }

#define KJOPBHDBEOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1585BF20)
#define KJOPBHDBEOI_MMEAEGILOLE_OFFSET UNITYSDK_OFFSET(0x1585C170)
#define KJOPBHDBEOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1585BDC0)

inline static constexpr unsigned int KJOPBHDBEOI_TypeDefinitionIndex = 64891;

class KJOPBHDBEOI : public ::System::Object
{
public:
	// static const ::System::String* CGLAEMCIMCL; // 0x0
	// static const ::System::String* PKHMKEOBBFM; // 0x0
	::System::Text::StringBuilder* DFOOLLFINMJ; // 0x10
	::System::String* CLCPLMKGKJO; // 0x18
	::System::Diagnostics::Stopwatch* CGIAFFOADME; // 0x20

	::System::Void _ctor(::System::String* NKBADJLLELO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KJOPBHDBEOI__CTOR_OFFSET))(this, NKBADJLLELO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOPBHDBEOI_DISPOSE_OFFSET))(this);
	}

	::System::Int64 MMEAEGILOLE()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOPBHDBEOI_MMEAEGILOLE_OFFSET))(this);
	}
};
