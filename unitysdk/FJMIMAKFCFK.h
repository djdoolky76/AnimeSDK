#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGKHKHHNLNJ.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FJMIMAKFCFK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BABEE0)

inline static constexpr unsigned int FJMIMAKFCFK_TypeDefinitionIndex = 92307;

class FJMIMAKFCFK : public ::System::Object
{
public:
	::System::String* HNFJFBCGOEM; // 0x10
	::System::String* KDBDCBOFCAH; // 0x18
	::System::Int32 OAOAHCNNDBO; // 0x20
	::System::Int32 GPIKHNOKDIF; // 0x24
	::NGKHKHHNLNJ BMEJBCEIEIM; // 0x28
	::System::Boolean NKHLDOGDFDA; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJMIMAKFCFK__CTOR_OFFSET))(this);
	}
};
