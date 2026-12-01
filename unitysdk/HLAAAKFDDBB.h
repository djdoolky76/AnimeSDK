#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HLAAAKFDDBB_NHLPMCFILEN_OFFSET UNITYSDK_OFFSET(0x11B83B00)
#define HLAAAKFDDBB__CTOR_OFFSET UNITYSDK_OFFSET(0x11B83AF0)

inline static constexpr unsigned int HLAAAKFDDBB_TypeDefinitionIndex = 83904;

class HLAAAKFDDBB : public ::System::Object
{
public:
	::System::String* KFCBOJCFOKH; // 0x10
	::System::Boolean DHKGFEDLDBJ; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single OCHLNHCGJEE; // 0x1C
	::System::Single KEGGEPMCBGO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAAAKFDDBB__CTOR_OFFSET))(this);
	}

	::System::Void NHLPMCFILEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAAAKFDDBB_NHLPMCFILEN_OFFSET))(this);
	}
};
