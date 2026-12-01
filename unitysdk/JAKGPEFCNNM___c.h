#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;
namespace MoleMole { class UIHouseRhythmRewardGetRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define JAKGPEFCNNM___C_HCPFBIBJAMH_OFFSET UNITYSDK_OFFSET(0x14C07D20)
#define JAKGPEFCNNM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C07CD0)
#define JAKGPEFCNNM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C07D10)

inline static constexpr unsigned int JAKGPEFCNNM___c_TypeDefinitionIndex = 66371;

class JAKGPEFCNNM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JAKGPEFCNNM___c_TypeDefinitionIndex)->GetStaticField(0x4F4C0);
	}
	static ::System::Func_2<::PGDCEPOGNID*, ::System::Object*>** StaticGet___9__11_3()
	{
		return (::System::Func_2<::PGDCEPOGNID*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(JAKGPEFCNNM___c_TypeDefinitionIndex)->GetStaticField(0x4F4C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAKGPEFCNNM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKGPEFCNNM___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UIHouseRhythmRewardGetRowWidgetController_Data* HCPFBIBJAMH(::PGDCEPOGNID* PCFDCCAFEGO)
	{
		return ((::MoleMole::UIHouseRhythmRewardGetRowWidgetController_Data*(*)(::PVOID, ::PGDCEPOGNID*))((::PBYTE)hIl2Cpp + JAKGPEFCNNM___C_HCPFBIBJAMH_OFFSET))(this, PCFDCCAFEGO);
	}
};
