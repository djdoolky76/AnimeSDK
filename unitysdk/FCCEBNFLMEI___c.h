#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGDMENCIKFD;
namespace System { template <typename T> class Action_1; }

#define FCCEBNFLMEI___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0x154E3930)
#define FCCEBNFLMEI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x154E38E0)
#define FCCEBNFLMEI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x154E3920)

inline static constexpr unsigned int FCCEBNFLMEI___c_TypeDefinitionIndex = 42863;

class FCCEBNFLMEI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCCEBNFLMEI___c_TypeDefinitionIndex)->GetStaticField(0x3DA90);
	}
	static ::System::Action_1<::IGDMENCIKFD*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::IGDMENCIKFD*>**)Il2CppClass::FromTypeDefinitionIndex(FCCEBNFLMEI___c_TypeDefinitionIndex)->GetStaticField(0x3DA98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCCEBNFLMEI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCEBNFLMEI___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::IGDMENCIKFD* GHGNOKDBIAJ)
	{
		return ((::System::Void(*)(::PVOID, ::IGDMENCIKFD*))((::PBYTE)hIl2Cpp + FCCEBNFLMEI___C_ELBHDGEALOG_OFFSET))(this, GHGNOKDBIAJ);
	}
};
