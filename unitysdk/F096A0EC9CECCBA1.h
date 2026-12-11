#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F056E170BD28A642;
namespace System { class Action; }

#define F096A0EC9CECCBA1_A13BDFC069DC6C00_OFFSET UNITYSDK_OFFSET(0xC93EF20)
#define F096A0EC9CECCBA1_A2318C52D96814EE_OFFSET UNITYSDK_OFFSET(0xC93EE40)
#define F096A0EC9CECCBA1_ED3DB9308DAB9D6A_OFFSET UNITYSDK_OFFSET(0xC93F110)
#define F096A0EC9CECCBA1_FB37E0F651A10665_OFFSET UNITYSDK_OFFSET(0xC93EFD0)
#define F096A0EC9CECCBA1__CTOR_OFFSET UNITYSDK_OFFSET(0xC93F210)

inline static constexpr unsigned int F096A0EC9CECCBA1_TypeDefinitionIndex = 14947;

class F096A0EC9CECCBA1 : public ::System::Object
{
public:
	::System::Action* A19F9F2BA68FFC34; // 0x10
	::F056E170BD28A642* F4C74345857DD189; // 0x18
	::System::Action* BABF3D6FC2F6D02C; // 0x20
	::System::Single A7327B7926501982; // 0x28
	::System::Single BBB3F79EBF5ABC41; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F096A0EC9CECCBA1__CTOR_OFFSET))(this);
	}

	::System::Boolean A2318C52D96814EE(::System::Single E409F7BB0AA6B857)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F096A0EC9CECCBA1_A2318C52D96814EE_OFFSET))(this, E409F7BB0AA6B857);
	}

	::System::Boolean A13BDFC069DC6C00()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F096A0EC9CECCBA1_A13BDFC069DC6C00_OFFSET))(this);
	}

	::System::Void FB37E0F651A10665(::System::Single E409F7BB0AA6B857)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F096A0EC9CECCBA1_FB37E0F651A10665_OFFSET))(this, E409F7BB0AA6B857);
	}

	::System::Void ED3DB9308DAB9D6A(::System::Single E409F7BB0AA6B857)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F096A0EC9CECCBA1_ED3DB9308DAB9D6A_OFFSET))(this, E409F7BB0AA6B857);
	}
};
