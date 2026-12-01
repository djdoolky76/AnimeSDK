#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define OJFHOFIOPCA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0CC20)

inline static constexpr unsigned int OJFHOFIOPCA_TypeDefinitionIndex = 88247;

class OJFHOFIOPCA : public ::System::Object
{
public:
	::System::String* OEAFHJOHLJB; // 0x10
	::System::Int32 KIPACKPNEDO; // 0x18
	::System::Int32 LFDOEADBIMF; // 0x1C
	::System::Int32 COKAKNLOALH; // 0x20
	::System::Int32 JBFCGGMGJDI; // 0x24
	::System::Boolean OJFBBKEODAM; // 0x28
	::System::Boolean IGDFBKMBJHG; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 HEKGKNMCKKO; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFHOFIOPCA__CTOR_OFFSET))(this);
	}
};
