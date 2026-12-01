#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBPDGBJMFPA;
namespace System { template <typename T> class Action_1; }

#define FNCNJOLCNPI___C_NIFGKGEDFJB_OFFSET UNITYSDK_OFFSET(0x13BD6A90)
#define FNCNJOLCNPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BD6A40)
#define FNCNJOLCNPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD6A80)

inline static constexpr unsigned int FNCNJOLCNPI___c_TypeDefinitionIndex = 74622;

class FNCNJOLCNPI___c : public ::System::Object
{
public:
	static ::System::Action_1<::FBPDGBJMFPA*>** StaticGet___9__48_0()
	{
		return (::System::Action_1<::FBPDGBJMFPA*>**)Il2CppClass::FromTypeDefinitionIndex(FNCNJOLCNPI___c_TypeDefinitionIndex)->GetStaticField(0x4D9C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FNCNJOLCNPI___c_TypeDefinitionIndex)->GetStaticField(0x4D9C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNCNJOLCNPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCNJOLCNPI___C__CTOR_OFFSET))(this);
	}

	::System::Void NIFGKGEDFJB(::FBPDGBJMFPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FBPDGBJMFPA*))((::PBYTE)hIl2Cpp + FNCNJOLCNPI___C_NIFGKGEDFJB_OFFSET))(this, KGJJFADDCOI);
	}
};
