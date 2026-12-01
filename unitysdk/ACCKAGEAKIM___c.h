#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACCKAGEAKIM;

#define ACCKAGEAKIM___C_JEDOBFONGOM_OFFSET UNITYSDK_OFFSET(0x216B56F0)
#define ACCKAGEAKIM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x216B56A0)
#define ACCKAGEAKIM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x216B56E0)

inline static constexpr unsigned int ACCKAGEAKIM___c_TypeDefinitionIndex = 18821;

class ACCKAGEAKIM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACCKAGEAKIM___c_TypeDefinitionIndex)->GetStaticField(0x7FC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACCKAGEAKIM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCKAGEAKIM___C__CTOR_OFFSET))(this);
	}

	::ACCKAGEAKIM* JEDOBFONGOM()
	{
		return ((::ACCKAGEAKIM*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCKAGEAKIM___C_JEDOBFONGOM_OFFSET))(this);
	}
};
