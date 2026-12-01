#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOHAPDAEBBB.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define APGOMJAJBCE__CTOR_OFFSET UNITYSDK_OFFSET(0x179E0870)

inline static constexpr unsigned int APGOMJAJBCE_TypeDefinitionIndex = 56616;

class APGOMJAJBCE : public ::System::Object
{
public:
	::System::Collections::Generic::IList_1<::System::Int32>* EBHGPGPIJJH; // 0x10
	::System::Int32 KHJDPCPFCCI; // 0x18
	::System::Int32 JGMNAJPFIKM; // 0x1C
	::System::Boolean KKHBCPEGMOI; // 0x20
	::System::Boolean MIAHDIIHJDI; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 EPLOPEGDBGN; // 0x24
	::System::Int32 PAMBCJNNAMD; // 0x28
	::NOHAPDAEBBB MDFGKFEGIIA; // 0x2C

	::System::Void _ctor(::NOHAPDAEBBB EMHCLKDGGAD, ::System::Collections::Generic::IList_1<::System::Int32>* DLPHGOJDLAK)
	{
		return ((::System::Void(*)(::PVOID, ::NOHAPDAEBBB, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + APGOMJAJBCE__CTOR_OFFSET))(this, EMHCLKDGGAD, DLPHGOJDLAK);
	}
};
