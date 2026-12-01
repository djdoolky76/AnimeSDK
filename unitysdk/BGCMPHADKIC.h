#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BGCMPHADKIC__CTOR_OFFSET UNITYSDK_OFFSET(0x16A6E800)

inline static constexpr unsigned int BGCMPHADKIC_TypeDefinitionIndex = 66185;

class BGCMPHADKIC : public ::System::Object
{
public:
	::System::String* PCPMABFIILB; // 0x10
	::System::Int32 CBPCCMEEJJH; // 0x18
	::System::Int32 KOKHEOLAANA; // 0x1C
	::System::UInt32 AJPBKOLKLNG; // 0x20
	::System::Single IBBGPOIPAAN; // 0x24
	::System::Int32 JJCNPKFBDLJ; // 0x28
	::System::Single NMMGDGGHHJC; // 0x2C
	::System::Int32 KBPMJHGLMAI; // 0x30
	::System::Single FOJBDGBHMHN; // 0x34
	::System::UInt32 DAMBPDHHPGG; // 0x38
	::System::Single GIPNKEEBEMD; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCMPHADKIC__CTOR_OFFSET))(this);
	}
};
