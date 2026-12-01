#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PLCFCBGLFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1660D5F0)

inline static constexpr unsigned int PLCFCBGLFPA_TypeDefinitionIndex = 88714;

class PLCFCBGLFPA : public ::System::Object
{
public:
	::System::String* AMDCBPBAJFD; // 0x10
	::System::String* OKFILIGCHCN; // 0x18
	::System::UInt32 MOLPIGEOBOM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCFCBGLFPA__CTOR_OFFSET))(this);
	}
};
