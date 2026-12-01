#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IBNFLNHBEDN_MGPEDEJBEHD__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFCD90)

inline static constexpr unsigned int IBNFLNHBEDN_MGPEDEJBEHD_TypeDefinitionIndex = 76162;

class IBNFLNHBEDN_MGPEDEJBEHD : public ::System::Object
{
public:
	::System::String* EGFCOHNOFNP; // 0x10
	::System::Boolean ICANDDMCAKB; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 MGDMICMHKIB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_MGPEDEJBEHD__CTOR_OFFSET))(this);
	}
};
