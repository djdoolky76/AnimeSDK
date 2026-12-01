#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBAOBMCKGKM;
namespace System { template <typename T> class Action_1; }

#define GJGLGIGLOMC___C_EMDLMGKHCPP_OFFSET UNITYSDK_OFFSET(0x17525500)
#define GJGLGIGLOMC___C_NMIEBLNBPKG_OFFSET UNITYSDK_OFFSET(0x17525590)
#define GJGLGIGLOMC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x175254B0)
#define GJGLGIGLOMC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x175254F0)

inline static constexpr unsigned int GJGLGIGLOMC___c_TypeDefinitionIndex = 44749;

class GJGLGIGLOMC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GJGLGIGLOMC___c_TypeDefinitionIndex)->GetStaticField(0x46700);
	}
	static ::System::Action_1<::BBAOBMCKGKM*>** StaticGet___9__13_0()
	{
		return (::System::Action_1<::BBAOBMCKGKM*>**)Il2CppClass::FromTypeDefinitionIndex(GJGLGIGLOMC___c_TypeDefinitionIndex)->GetStaticField(0x46708);
	}
	static ::System::Action_1<::BBAOBMCKGKM*>** StaticGet___9__12_0()
	{
		return (::System::Action_1<::BBAOBMCKGKM*>**)Il2CppClass::FromTypeDefinitionIndex(GJGLGIGLOMC___c_TypeDefinitionIndex)->GetStaticField(0x46710);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJGLGIGLOMC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGLGIGLOMC___C__CTOR_OFFSET))(this);
	}

	::System::Void EMDLMGKHCPP(::BBAOBMCKGKM* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::BBAOBMCKGKM*))((::PBYTE)hIl2Cpp + GJGLGIGLOMC___C_EMDLMGKHCPP_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void NMIEBLNBPKG(::BBAOBMCKGKM* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::BBAOBMCKGKM*))((::PBYTE)hIl2Cpp + GJGLGIGLOMC___C_NMIEBLNBPKG_OFFSET))(this, EEMMJIIDEIO);
	}
};
