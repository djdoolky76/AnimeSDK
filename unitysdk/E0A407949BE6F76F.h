#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Diagnostics { class Stopwatch; }

#define E0A407949BE6F76F_ABE083F2DFF9A4DD_OFFSET UNITYSDK_OFFSET(0xC8ED710)
#define E0A407949BE6F76F_BA8B7F8AC0750620_OFFSET UNITYSDK_OFFSET(0xC8ED810)
#define E0A407949BE6F76F__CTOR_OFFSET UNITYSDK_OFFSET(0xC8ED9D0)

inline static constexpr unsigned int E0A407949BE6F76F_TypeDefinitionIndex = 14797;

class E0A407949BE6F76F : public ::System::Object
{
public:
	::System::Diagnostics::Stopwatch* F7EED07E939CDE0A; // 0x10
	::System::Int64 F7C1951AA5008902; // 0x18
	::System::Int64 F045455923D66ABD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0A407949BE6F76F__CTOR_OFFSET))(this);
	}

	::System::Void ABE083F2DFF9A4DD(::System::Int64 B012F5BE617831D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + E0A407949BE6F76F_ABE083F2DFF9A4DD_OFFSET))(this, B012F5BE617831D2);
	}

	::System::Int64 BA8B7F8AC0750620(::System::Int64 B012F5BE617831D2)
	{
		return ((::System::Int64(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + E0A407949BE6F76F_BA8B7F8AC0750620_OFFSET))(this, B012F5BE617831D2);
	}
};
