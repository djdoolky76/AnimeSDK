#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KGOABEIHCEK__CTOR_OFFSET UNITYSDK_OFFSET(0xFF30200)

inline static constexpr unsigned int KGOABEIHCEK_TypeDefinitionIndex = 55629;

class KGOABEIHCEK : public ::System::Object
{
public:
	::System::Int32 LEIGLCJELKK; // 0x10
	::System::Boolean PECKAAOPDCJ; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 PLNALIIMDOH; // 0x18
	::System::Int32 CHAIEIEPIAG; // 0x1C
	::System::Int32 DKAPIDHMENN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOABEIHCEK__CTOR_OFFSET))(this);
	}
};
