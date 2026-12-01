#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHPCGHHECNE___C_MKCAHIBMCOH_OFFSET UNITYSDK_OFFSET(0x166D07F0)
#define IHPCGHHECNE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x166D07A0)
#define IHPCGHHECNE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x166D07E0)

inline static constexpr unsigned int IHPCGHHECNE___c_TypeDefinitionIndex = 55051;

class IHPCGHHECNE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHPCGHHECNE___c_TypeDefinitionIndex)->GetStaticField(0x50920);
	}
	static ::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>** StaticGet___9__53_0()
	{
		return (::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>**)Il2CppClass::FromTypeDefinitionIndex(IHPCGHHECNE___c_TypeDefinitionIndex)->GetStaticField(0x50928);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHPCGHHECNE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPCGHHECNE___C__CTOR_OFFSET))(this);
	}

	::System::Void MKCAHIBMCOH(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* OFLEEAKOBFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*))((::PBYTE)hIl2Cpp + IHPCGHHECNE___C_MKCAHIBMCOH_OFFSET))(this, OFLEEAKOBFG);
	}
};
