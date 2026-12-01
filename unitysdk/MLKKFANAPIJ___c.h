#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MLKKFANAPIJ___C_GHMDEGDAGPK_OFFSET UNITYSDK_OFFSET(0x156804D0)
#define MLKKFANAPIJ___C_LGBHHIEBJMK_OFFSET UNITYSDK_OFFSET(0x156804E0)
#define MLKKFANAPIJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15680480)
#define MLKKFANAPIJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x156804C0)

inline static constexpr unsigned int MLKKFANAPIJ___c_TypeDefinitionIndex = 92580;

class MLKKFANAPIJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::String*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MLKKFANAPIJ___c_TypeDefinitionIndex)->GetStaticField(0x4F6D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MLKKFANAPIJ___c_TypeDefinitionIndex)->GetStaticField(0x4F6D8);
	}
	static ::System::Action_1<::System::String*>** StaticGet___9__0_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MLKKFANAPIJ___c_TypeDefinitionIndex)->GetStaticField(0x4F6E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLKKFANAPIJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKFANAPIJ___C__CTOR_OFFSET))(this);
	}

	::System::Void GHMDEGDAGPK(::System::String* AHCDBOOPCDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLKKFANAPIJ___C_GHMDEGDAGPK_OFFSET))(this, AHCDBOOPCDI);
	}

	::System::Void LGBHHIEBJMK(::System::String* AHCDBOOPCDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLKKFANAPIJ___C_LGBHHIEBJMK_OFFSET))(this, AHCDBOOPCDI);
	}
};
