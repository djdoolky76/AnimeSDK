#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UISwitchTeamBattleLevelRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NCAOENHBOCP___C_NKMKDMBGPBC_OFFSET UNITYSDK_OFFSET(0x12A0AF20)
#define NCAOENHBOCP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A0AED0)
#define NCAOENHBOCP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0AF10)

inline static constexpr unsigned int NCAOENHBOCP___c_TypeDefinitionIndex = 96507;

class NCAOENHBOCP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCAOENHBOCP___c_TypeDefinitionIndex)->GetStaticField(0x477D0);
	}
	static ::System::Func_2<::System::Object*, ::System::UInt32>** StaticGet___9__22_0()
	{
		return (::System::Func_2<::System::Object*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NCAOENHBOCP___c_TypeDefinitionIndex)->GetStaticField(0x477D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCAOENHBOCP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAOENHBOCP___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 NKMKDMBGPBC(::MoleMole::UISwitchTeamBattleLevelRowWidgetController_Data* PHHDCIKMJBO)
	{
		return ((::System::UInt32(*)(::PVOID, ::MoleMole::UISwitchTeamBattleLevelRowWidgetController_Data*))((::PBYTE)hIl2Cpp + NCAOENHBOCP___C_NKMKDMBGPBC_OFFSET))(this, PHHDCIKMJBO);
	}
};
