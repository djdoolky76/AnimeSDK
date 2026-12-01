#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMGLFCPDHK_KICPCBCJECC.h"
#include "unitysdk/System/Object.h"

#define KOMGLFCPDHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1263AF40)

inline static constexpr unsigned int KOMGLFCPDHK_TypeDefinitionIndex = 52936;

class KOMGLFCPDHK : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* AEPAOOJPCLJ; // 0x10
	::System::Boolean DPGLLOCDGFE; // 0x18
	::System::Boolean IELOGFDHGBM; // 0x19
	::System::Byte _padding0[0x2];
	::KOMGLFCPDHK_KICPCBCJECC KBMJLLMKCEA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMGLFCPDHK__CTOR_OFFSET))(this);
	}
};
