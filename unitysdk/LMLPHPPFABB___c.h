#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define LMLPHPPFABB___C_BFDLAAOGIAJ_OFFSET UNITYSDK_OFFSET(0x1AFCFF80)
#define LMLPHPPFABB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFCFF30)
#define LMLPHPPFABB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCFF70)

inline static constexpr unsigned int LMLPHPPFABB___c_TypeDefinitionIndex = 55927;

class LMLPHPPFABB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LMLPHPPFABB___c_TypeDefinitionIndex)->GetStaticField(0x3EC20);
	}
	static ::System::Action_1<::System::Object*>** StaticGet___9__7_0()
	{
		return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LMLPHPPFABB___c_TypeDefinitionIndex)->GetStaticField(0x3EC28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMLPHPPFABB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB___C__CTOR_OFFSET))(this);
	}

	::System::Void BFDLAAOGIAJ(::KFPLIBLCPLG_BILLFDAJGAF OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + LMLPHPPFABB___C_BFDLAAOGIAJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
