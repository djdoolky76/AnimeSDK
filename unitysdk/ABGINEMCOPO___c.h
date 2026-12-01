#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
namespace System { template <typename T> class Action_1; }

#define ABGINEMCOPO___C_KGJJOKPHHPO_OFFSET UNITYSDK_OFFSET(0x13A5DF50)
#define ABGINEMCOPO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A5DF00)
#define ABGINEMCOPO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5DF40)

inline static constexpr unsigned int ABGINEMCOPO___c_TypeDefinitionIndex = 77353;

class ABGINEMCOPO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ABGINEMCOPO___c_TypeDefinitionIndex)->GetStaticField(0x3D2D0);
	}
	static ::System::Action_1<::NPMDJLIFFLE*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(ABGINEMCOPO___c_TypeDefinitionIndex)->GetStaticField(0x3D2D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABGINEMCOPO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGINEMCOPO___C__CTOR_OFFSET))(this);
	}

	::System::Void KGJJOKPHHPO(::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + ABGINEMCOPO___C_KGJJOKPHHPO_OFFSET))(this, OFBIHBJCLGD);
	}
};
