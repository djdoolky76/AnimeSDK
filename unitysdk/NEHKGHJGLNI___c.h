#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHPLMEEBOJF;
namespace System { template <typename T> class Action_1; }

#define NEHKGHJGLNI___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x1E0B8810)
#define NEHKGHJGLNI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0B87C0)
#define NEHKGHJGLNI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B8800)

inline static constexpr unsigned int NEHKGHJGLNI___c_TypeDefinitionIndex = 29642;

class NEHKGHJGLNI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NEHKGHJGLNI___c_TypeDefinitionIndex)->GetStaticField(0x270D0);
	}
	static ::System::Action_1<::BHPLMEEBOJF*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::BHPLMEEBOJF*>**)Il2CppClass::FromTypeDefinitionIndex(NEHKGHJGLNI___c_TypeDefinitionIndex)->GetStaticField(0x270D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEHKGHJGLNI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHKGHJGLNI___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::BHPLMEEBOJF* NLFJOIGIDOB)
	{
		return ((::System::Void(*)(::PVOID, ::BHPLMEEBOJF*))((::PBYTE)hIl2Cpp + NEHKGHJGLNI___C_NJMDHEFLNJM_OFFSET))(this, NLFJOIGIDOB);
	}
};
