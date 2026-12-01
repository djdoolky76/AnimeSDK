#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BFMIKNANAKI__CTOR_OFFSET UNITYSDK_OFFSET(0x153DA290)

inline static constexpr unsigned int BFMIKNANAKI_TypeDefinitionIndex = 79091;

class BFMIKNANAKI : public ::System::Attribute
{
public:
	::System::String* LALGKEJNEMC; // 0x10
	::System::String* KFPJPMIKNDD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMIKNANAKI__CTOR_OFFSET))(this);
	}
};
