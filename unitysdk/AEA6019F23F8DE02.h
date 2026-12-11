#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"

namespace System { class String; }

#define AEA6019F23F8DE02_B50E61B96381C299_OFFSET UNITYSDK_OFFSET(0x13D18660)
#define AEA6019F23F8DE02_F647D4CA4ABCDB0A_OFFSET UNITYSDK_OFFSET(0x13D18650)
#define AEA6019F23F8DE02__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18630)
#define AEA6019F23F8DE02__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D18640)
#define AEA6019F23F8DE02__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D18670)
#define AEA6019F23F8DE02__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18620)

inline static constexpr unsigned int AEA6019F23F8DE02_TypeDefinitionIndex = 60033;

class AEA6019F23F8DE02 : public ::B2179DA9E8EFFF78
{
public:
	::System::String* EEFFEDBE33046729; // 0x30
	::System::String* E84D6154EBE66873; // 0x38
	::System::Boolean A68907EB0C934DAB; // 0x40

	::System::Void _ctor(::System::String* FC7F27E541C4BF6C, ::System::String* BF69CD36E25CA3ED)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AEA6019F23F8DE02__CTOR_OFFSET))(this, FC7F27E541C4BF6C, BF69CD36E25CA3ED);
	}

	::System::Void _ctor_1(::System::String* FC7F27E541C4BF6C, ::System::Single B19C2ED150CD1A7C, ::System::String* BF69CD36E25CA3ED, ::System::String* A87564172ED0E62A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AEA6019F23F8DE02__CTOR_1_OFFSET))(this, FC7F27E541C4BF6C, B19C2ED150CD1A7C, BF69CD36E25CA3ED, A87564172ED0E62A);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEA6019F23F8DE02__CTOR_2_OFFSET))(this);
	}

	::System::Void _ctor_3(::System::String* FC7F27E541C4BF6C, ::System::Single B19C2ED150CD1A7C, ::System::String* BF69CD36E25CA3ED)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + AEA6019F23F8DE02__CTOR_3_OFFSET))(this, FC7F27E541C4BF6C, B19C2ED150CD1A7C, BF69CD36E25CA3ED);
	}

	::System::Void F647D4CA4ABCDB0A(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AEA6019F23F8DE02_F647D4CA4ABCDB0A_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* B50E61B96381C299()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEA6019F23F8DE02_B50E61B96381C299_OFFSET))(this);
	}
};
