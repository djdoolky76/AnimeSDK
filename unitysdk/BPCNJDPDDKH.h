#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Object.h"

class FLOKNHOKJBD;
class HDEAMIGCFOC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPCNJDPDDKH_DDPHGNPNDNB_OFFSET UNITYSDK_OFFSET(0x193338D0)
#define BPCNJDPDDKH_MEKCPIKCMCL_OFFSET UNITYSDK_OFFSET(0x193338E0)
#define BPCNJDPDDKH__CTOR_OFFSET UNITYSDK_OFFSET(0x193337F0)

inline static constexpr unsigned int BPCNJDPDDKH_TypeDefinitionIndex = 13045;

class BPCNJDPDDKH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HDEAMIGCFOC*>* _IJEKBECDIFM_k__BackingField; // 0x10
	::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::FLOKNHOKJBD*>* _BPHPPFEJLHA_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCNJDPDDKH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HDEAMIGCFOC*>* DDPHGNPNDNB()
	{
		return ((::System::Collections::Generic::List_1<::HDEAMIGCFOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCNJDPDDKH_DDPHGNPNDNB_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::FLOKNHOKJBD*>* MEKCPIKCMCL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::FLOKNHOKJBD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCNJDPDDKH_MEKCPIKCMCL_OFFSET))(this);
	}
};
