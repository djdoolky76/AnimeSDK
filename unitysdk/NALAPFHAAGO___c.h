#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NALAPFHAAGO___C_DHAGJIFDHEI_OFFSET UNITYSDK_OFFSET(0x15FA93D0)
#define NALAPFHAAGO___C_OAHEIPCAFGN_OFFSET UNITYSDK_OFFSET(0x15FA9240)
#define NALAPFHAAGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FA91F0)
#define NALAPFHAAGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15FA9230)

inline static constexpr unsigned int NALAPFHAAGO___c_TypeDefinitionIndex = 65976;

class NALAPFHAAGO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NALAPFHAAGO___c_TypeDefinitionIndex)->GetStaticField(0x53850);
	}
	static ::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>** StaticGet___9__13_0()
	{
		return (::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>**)Il2CppClass::FromTypeDefinitionIndex(NALAPFHAAGO___c_TypeDefinitionIndex)->GetStaticField(0x53858);
	}
	static ::System::Action** StaticGet___9__21_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NALAPFHAAGO___c_TypeDefinitionIndex)->GetStaticField(0x53860);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NALAPFHAAGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALAPFHAAGO___C__CTOR_OFFSET))(this);
	}

	::System::Void OAHEIPCAFGN(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* OFLEEAKOBFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*))((::PBYTE)hIl2Cpp + NALAPFHAAGO___C_OAHEIPCAFGN_OFFSET))(this, OFLEEAKOBFG);
	}

	::System::Void DHAGJIFDHEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALAPFHAAGO___C_DHAGJIFDHEI_OFFSET))(this);
	}
};
