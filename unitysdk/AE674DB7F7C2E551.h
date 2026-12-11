#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AE674DB7F7C2E551_A085A69F56084E8B_OFFSET UNITYSDK_OFFSET(0xA381E10)
#define AE674DB7F7C2E551_B578B67DD187B66E_OFFSET UNITYSDK_OFFSET(0xA381E00)
#define AE674DB7F7C2E551_F079E72CE574230D_OFFSET UNITYSDK_OFFSET(0xA381DF0)
#define AE674DB7F7C2E551__CTOR_OFFSET UNITYSDK_OFFSET(0xA381E20)

inline static constexpr unsigned int AE674DB7F7C2E551_TypeDefinitionIndex = 24672;

class AE674DB7F7C2E551 : public ::System::Attribute
{
public:
	::System::String* B1F76DD5A80E0EBE; // 0x10
	::System::Int32 E2754D0BF87BE63B; // 0x18
	::System::Boolean ECE6957D6D306EE8; // 0x1C

	::System::Void _ctor(::System::String* B375BA50684016DF, ::System::Int32 B19C2ED150CD1A7C, ::System::Boolean EF73D916CB0E0E74)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AE674DB7F7C2E551__CTOR_OFFSET))(this, B375BA50684016DF, B19C2ED150CD1A7C, EF73D916CB0E0E74);
	}

	::System::String* F079E72CE574230D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE674DB7F7C2E551_F079E72CE574230D_OFFSET))(this);
	}

	::System::Int32 B578B67DD187B66E()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AE674DB7F7C2E551_B578B67DD187B66E_OFFSET))(this);
	}

	::System::Boolean A085A69F56084E8B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AE674DB7F7C2E551_A085A69F56084E8B_OFFSET))(this);
	}
};
