#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AD1E28E0FCA1721E_A76D96E06BA56FE6_OFFSET UNITYSDK_OFFSET(0xC86C5D0)
#define AD1E28E0FCA1721E__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC86C5E0)
#define AD1E28E0FCA1721E__CTOR_OFFSET UNITYSDK_OFFSET(0xC86C5A0)

inline static constexpr unsigned int AD1E28E0FCA1721E_TypeDefinitionIndex = 14576;

class AD1E28E0FCA1721E : public ::System::Attribute
{
public:
	::System::String* E52B87694C417E4F; // 0x10

	::System::Void _ctor(::System::String* ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AD1E28E0FCA1721E__CTOR_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1E28E0FCA1721E__CTOR_1_OFFSET))(this);
	}

	::System::String* A76D96E06BA56FE6()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD1E28E0FCA1721E_A76D96E06BA56FE6_OFFSET))(this);
	}
};
