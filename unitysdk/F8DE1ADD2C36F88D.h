#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F8DE1ADD2C36F88D_BD86241311360172_OFFSET UNITYSDK_OFFSET(0x13D18480)
#define F8DE1ADD2C36F88D_F8044DA06344089F_OFFSET UNITYSDK_OFFSET(0x13D18450)
#define F8DE1ADD2C36F88D__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18470)
#define F8DE1ADD2C36F88D__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18460)

inline static constexpr unsigned int F8DE1ADD2C36F88D_TypeDefinitionIndex = 60023;

class F8DE1ADD2C36F88D : public ::System::Attribute
{
public:
	::System::String* BF57113D59ACC2B2; // 0x10
	::System::String* A901C34D6A4435E7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8DE1ADD2C36F88D__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F8DE1ADD2C36F88D__CTOR_1_OFFSET))(this, B68FE63E3C4511BA);
	}

	::System::Void F8044DA06344089F(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F8DE1ADD2C36F88D_F8044DA06344089F_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BD86241311360172()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8DE1ADD2C36F88D_BD86241311360172_OFFSET))(this);
	}
};
