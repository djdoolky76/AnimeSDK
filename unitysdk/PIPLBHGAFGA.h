#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIPLBHGAFGA__CTOR_OFFSET UNITYSDK_OFFSET(0x195A31D0)

inline static constexpr unsigned int PIPLBHGAFGA_TypeDefinitionIndex = 48442;

class PIPLBHGAFGA : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* KHGFFKIGGDM; // 0x10
	::System::Byte JJILNOOHACO; // 0x18
	::System::Byte DOOOAFOCOBI; // 0x19
	::System::Byte BGBEPJGLPLP; // 0x1A
	::System::Byte _padding0[0x1];
	::System::Int32 JGEPCIMLLKM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPLBHGAFGA__CTOR_OFFSET))(this);
	}
};
