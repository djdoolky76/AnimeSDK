#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class F1A525B00A6085C5;
namespace System { class String; }

#define F9F74406B6C3D15E_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x145D5250)
#define F9F74406B6C3D15E__CTOR_OFFSET UNITYSDK_OFFSET(0x14551F20)

inline static constexpr unsigned int F9F74406B6C3D15E_TypeDefinitionIndex = 55213;

struct alignas(8) F9F74406B6C3D15E
{
	::System::String* F9EE926F35EF1642; // 0x10
	::F1A525B00A6085C5* BC0F10487F7A90D8; // 0x18

	::System::Void _ctor(::System::String* F68944EED7D71C0F, ::F1A525B00A6085C5* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::F1A525B00A6085C5*))((::PBYTE)hIl2Cpp + F9F74406B6C3D15E__CTOR_OFFSET))(this, F68944EED7D71C0F, B3024CD6CFE45067);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9F74406B6C3D15E_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
