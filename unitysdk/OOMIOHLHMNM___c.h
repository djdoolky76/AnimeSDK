#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRABDepositoryElementTextTagRowWidgetController_Data; }
namespace MoleMole { class UIRABEnemyRowWidgetController_Data; }
namespace MoleMole { class UIRABLevelEnemyRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OOMIOHLHMNM___C_KEADFDLEPAP_OFFSET UNITYSDK_OFFSET(0x17A43E50)
#define OOMIOHLHMNM___C_LILFJNPAMOE_OFFSET UNITYSDK_OFFSET(0x17A43EC0)
#define OOMIOHLHMNM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A43E00)
#define OOMIOHLHMNM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17A43E40)

inline static constexpr unsigned int OOMIOHLHMNM___c_TypeDefinitionIndex = 44117;

class OOMIOHLHMNM___c : public ::System::Object
{
public:
	static ::System::Converter_2<::System::Int32, ::System::Object*>** StaticGet___9__11_10()
	{
		return (::System::Converter_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OOMIOHLHMNM___c_TypeDefinitionIndex)->GetStaticField(0x3CCA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OOMIOHLHMNM___c_TypeDefinitionIndex)->GetStaticField(0x3CCA8);
	}
	static ::System::Func_2<::System::Object*, ::System::Object*>** StaticGet___9__11_9()
	{
		return (::System::Func_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OOMIOHLHMNM___c_TypeDefinitionIndex)->GetStaticField(0x3CCB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOMIOHLHMNM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMIOHLHMNM___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UIRABEnemyRowWidgetController_Data* KEADFDLEPAP(::MoleMole::UIRABLevelEnemyRowWidgetController_Data* NLIGAOIEMNM)
	{
		return ((::MoleMole::UIRABEnemyRowWidgetController_Data*(*)(::PVOID, ::MoleMole::UIRABLevelEnemyRowWidgetController_Data*))((::PBYTE)hIl2Cpp + OOMIOHLHMNM___C_KEADFDLEPAP_OFFSET))(this, NLIGAOIEMNM);
	}

	::MoleMole::UIRABDepositoryElementTextTagRowWidgetController_Data* LILFJNPAMOE(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::UIRABDepositoryElementTextTagRowWidgetController_Data*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOMIOHLHMNM___C_LILFJNPAMOE_OFFSET))(this, NPEBDKCKMOI);
	}
};
