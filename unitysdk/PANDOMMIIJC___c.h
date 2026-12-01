#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PANDOMMIIJC___C_GGBBGDNLNJO_OFFSET UNITYSDK_OFFSET(0x18AA2C00)
#define PANDOMMIIJC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18AA2BB0)
#define PANDOMMIIJC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18AA2BF0)

inline static constexpr unsigned int PANDOMMIIJC___c_TypeDefinitionIndex = 40403;

class PANDOMMIIJC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PANDOMMIIJC___c_TypeDefinitionIndex)->GetStaticField(0x47C90);
	}
	static ::System::Action** StaticGet___9__2_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PANDOMMIIJC___c_TypeDefinitionIndex)->GetStaticField(0x47C98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PANDOMMIIJC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANDOMMIIJC___C__CTOR_OFFSET))(this);
	}

	::System::Void GGBBGDNLNJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANDOMMIIJC___C_GGBBGDNLNJO_OFFSET))(this);
	}
};
