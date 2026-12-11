#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B760F89870FB9AE6;
namespace System { class Action; }

#define B760F89870FB9AE6_F441AEEE6BCE8ECB_F8D3D35C20E83FBE_OFFSET UNITYSDK_OFFSET(0x98580A0)
#define B760F89870FB9AE6_F441AEEE6BCE8ECB__CTOR_OFFSET UNITYSDK_OFFSET(0x98575F0)

inline static constexpr unsigned int B760F89870FB9AE6_F441AEEE6BCE8ECB_TypeDefinitionIndex = 21858;

class B760F89870FB9AE6_F441AEEE6BCE8ECB : public ::System::Object
{
public:
	::System::Action* A1FE065D82CE2042; // 0x10
	::B760F89870FB9AE6* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B760F89870FB9AE6_F441AEEE6BCE8ECB__CTOR_OFFSET))(this);
	}

	::System::Void F8D3D35C20E83FBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B760F89870FB9AE6_F441AEEE6BCE8ECB_F8D3D35C20E83FBE_OFFSET))(this);
	}
};
