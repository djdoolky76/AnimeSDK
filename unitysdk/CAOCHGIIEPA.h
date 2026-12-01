#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

class KAFFJGKMPJC;
namespace System { class String; }

#define CAOCHGIIEPA_INVOKE_OFFSET UNITYSDK_OFFSET(0x823770)
#define CAOCHGIIEPA_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x823780)

inline static constexpr unsigned int CAOCHGIIEPA_TypeDefinitionIndex = 42316;

struct alignas(8) CAOCHGIIEPA
{
	::System::String* NGPODGLHJCJ; // 0x10
	::Foundation::ViewObject::ViewObjectHandle PACKFLJNKLM; // 0x18
	::System::Int32 CHMIPJGOCAO; // 0x28

	::System::Void Invoke(::KAFFJGKMPJC* FKBOBGNGCHI, ::System::Boolean DDACEBHJIGP)
	{
		return ((::System::Void(*)(::PVOID, ::KAFFJGKMPJC*, ::System::Boolean))((::PBYTE)hIl2Cpp + CAOCHGIIEPA_INVOKE_OFFSET))(this, FKBOBGNGCHI, DDACEBHJIGP);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOCHGIIEPA_JGJAKAFHLCD_OFFSET))(this);
	}
};
