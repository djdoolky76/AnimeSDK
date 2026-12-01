#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define POJJHOAFMPA__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB7270)

inline static constexpr unsigned int POJJHOAFMPA_TypeDefinitionIndex = 63560;

class POJJHOAFMPA : public ::System::Object
{
public:
	::System::String* BGMJBPILAPC; // 0x10
	::System::Single LBCNHCNDMHD; // 0x18
	::System::Boolean CLEGEPOHFCJ; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Single MEIFIIHNJAG; // 0x20
	::System::Single PBNIDENKAEK; // 0x24
	::System::Single DILLMDMIGNJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POJJHOAFMPA__CTOR_OFFSET))(this);
	}
};
