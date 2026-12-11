#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A81F23AA3AAC8CEA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17F70)
#define A81F23AA3AAC8CEA__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17F60)

inline static constexpr unsigned int A81F23AA3AAC8CEA_TypeDefinitionIndex = 59997;

class A81F23AA3AAC8CEA : public ::System::Attribute
{
public:
	::System::String* FD121AEB63C858B8; // 0x10
	::System::Boolean A68907EB0C934DAB; // 0x18

	::System::Void _ctor(::System::String* FC7F27E541C4BF6C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A81F23AA3AAC8CEA__CTOR_OFFSET))(this, FC7F27E541C4BF6C);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81F23AA3AAC8CEA__CTOR_1_OFFSET))(this);
	}
};
