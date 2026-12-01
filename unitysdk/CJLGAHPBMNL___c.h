#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PIGOCPMJLLA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define CJLGAHPBMNL___C_KFPFBEGBKDO_OFFSET UNITYSDK_OFFSET(0x18382840)
#define CJLGAHPBMNL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183827F0)
#define CJLGAHPBMNL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18382830)

inline static constexpr unsigned int CJLGAHPBMNL___c_TypeDefinitionIndex = 53372;

class CJLGAHPBMNL___c : public ::System::Object
{
public:
	static ::System::Action_2<::System::Boolean, ::PIGOCPMJLLA*>** StaticGet___9__496_0()
	{
		return (::System::Action_2<::System::Boolean, ::PIGOCPMJLLA*>**)Il2CppClass::FromTypeDefinitionIndex(CJLGAHPBMNL___c_TypeDefinitionIndex)->GetStaticField(0x435E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CJLGAHPBMNL___c_TypeDefinitionIndex)->GetStaticField(0x435E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJLGAHPBMNL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL___C__CTOR_OFFSET))(this);
	}

	::System::Void KFPFBEGBKDO(::System::Boolean MDIDIAOPKEI, ::PIGOCPMJLLA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::PIGOCPMJLLA*))((::PBYTE)hIl2Cpp + CJLGAHPBMNL___C_KFPFBEGBKDO_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
