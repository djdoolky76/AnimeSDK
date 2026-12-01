#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMMNFMAFDNE;
namespace System { template <typename T> class Action_1; }

#define FGLMDNBEBAL___C_GPAPEBNAEAC_OFFSET UNITYSDK_OFFSET(0x15729640)
#define FGLMDNBEBAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x157295F0)
#define FGLMDNBEBAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15729630)

inline static constexpr unsigned int FGLMDNBEBAL___c_TypeDefinitionIndex = 66046;

class FGLMDNBEBAL___c : public ::System::Object
{
public:
	static ::System::Action_1<::AMMNFMAFDNE*>** StaticGet___9__31_0()
	{
		return (::System::Action_1<::AMMNFMAFDNE*>**)Il2CppClass::FromTypeDefinitionIndex(FGLMDNBEBAL___c_TypeDefinitionIndex)->GetStaticField(0x4F1C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FGLMDNBEBAL___c_TypeDefinitionIndex)->GetStaticField(0x4F1C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGLMDNBEBAL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLMDNBEBAL___C__CTOR_OFFSET))(this);
	}

	::System::Void GPAPEBNAEAC(::AMMNFMAFDNE* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::AMMNFMAFDNE*))((::PBYTE)hIl2Cpp + FGLMDNBEBAL___C_GPAPEBNAEAC_OFFSET))(this, KGJJFADDCOI);
	}
};
