#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CJLGAHPBMNL_IJKDAPGBKHN_ABHMBCECEJB_OFFSET UNITYSDK_OFFSET(0x18F63000)
#define CJLGAHPBMNL_IJKDAPGBKHN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F62FF0)

inline static constexpr unsigned int CJLGAHPBMNL_IJKDAPGBKHN_TypeDefinitionIndex = 53361;

class CJLGAHPBMNL_IJKDAPGBKHN : public ::System::Object
{
public:
	::System::Action* AGEIAOHDLGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_IJKDAPGBKHN__CTOR_OFFSET))(this);
	}

	::System::Void ABHMBCECEJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_IJKDAPGBKHN_ABHMBCECEJB_OFFSET))(this);
	}
};
