#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define ACB48A9E34E3648A__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCDB7440)
#define ACB48A9E34E3648A__CTOR_2_OFFSET UNITYSDK_OFFSET(0xCDB7450)
#define ACB48A9E34E3648A__CTOR_3_OFFSET UNITYSDK_OFFSET(0xCDB7460)
#define ACB48A9E34E3648A__CTOR_4_OFFSET UNITYSDK_OFFSET(0xCDB7470)
#define ACB48A9E34E3648A__CTOR_5_OFFSET UNITYSDK_OFFSET(0xCDB7490)
#define ACB48A9E34E3648A__CTOR_OFFSET UNITYSDK_OFFSET(0xCDB7430)

inline static constexpr unsigned int ACB48A9E34E3648A_TypeDefinitionIndex = 16268;

class ACB48A9E34E3648A : public ::System::Attribute
{
public:
	::System::String* F419D44472CC20F3; // 0x10
	::System::String* EA44B242A77886F9; // 0x18
	::System::String* FCE3D6928BA4A6C3; // 0x20
	::System::Object* B4A7C8BA7EECA1DB; // 0x28

	::System::Void _ctor(::System::String* BF25F0261837A993)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACB48A9E34E3648A__CTOR_OFFSET))(this, BF25F0261837A993);
	}

	::System::Void _ctor_1(::System::String* BF25F0261837A993, ::System::Object* B4A7C8BA7EECA1DB, ::System::String* EA44B242A77886F9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + ACB48A9E34E3648A__CTOR_1_OFFSET))(this, BF25F0261837A993, B4A7C8BA7EECA1DB, EA44B242A77886F9);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB48A9E34E3648A__CTOR_2_OFFSET))(this);
	}

	::System::Void _ctor_3(::System::Object* B4A7C8BA7EECA1DB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ACB48A9E34E3648A__CTOR_3_OFFSET))(this, B4A7C8BA7EECA1DB);
	}

	::System::Void _ctor_4(::System::String* BF25F0261837A993, ::System::Object* B4A7C8BA7EECA1DB, ::System::String* EA44B242A77886F9, ::System::String* F419D44472CC20F3)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ACB48A9E34E3648A__CTOR_4_OFFSET))(this, BF25F0261837A993, B4A7C8BA7EECA1DB, EA44B242A77886F9, F419D44472CC20F3);
	}

	::System::Void _ctor_5(::System::String* BF25F0261837A993, ::System::String* EA44B242A77886F9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ACB48A9E34E3648A__CTOR_5_OFFSET))(this, BF25F0261837A993, EA44B242A77886F9);
	}
};
