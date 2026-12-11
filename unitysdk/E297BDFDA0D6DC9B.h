#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ATLTagVariantEntry; }

#define E297BDFDA0D6DC9B_B7778E6DB71217ED_OFFSET UNITYSDK_OFFSET(0xCAFA780)
#define E297BDFDA0D6DC9B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCAFAEC0)
#define E297BDFDA0D6DC9B_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0xCAFABD0)
#define E297BDFDA0D6DC9B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCAFB070)
#define E297BDFDA0D6DC9B__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFB060)

inline static constexpr unsigned int E297BDFDA0D6DC9B_TypeDefinitionIndex = 15351;

class E297BDFDA0D6DC9B : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ATLTagVariantEntry*>*>* F7C20474BD3F0EEB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::ATLTagVariantEntry*>* E9F57CBD9086B6D8; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E297BDFDA0D6DC9B__CTOR_OFFSET))(this);
	}

	::System::Void B7778E6DB71217ED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E297BDFDA0D6DC9B_B7778E6DB71217ED_OFFSET))(this);
	}

	::System::Boolean F04553578D6717FA(::miHoYo::HYG::GameplayTags::GameplayTag FEC1EE86E2EDE68F, ::AvatarType A793546EC219A334, ::System::UInt32 B6DE769ACDB687F4, ::System::UInt32 E70261B68396742C, ::miHoYo::HYG::GameplayTags::GameplayTag& F9D211A210C1392D, ::miHoYo::HYG::GameplayTags::GameplayTag& A946660F5FF837CC)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::AvatarType, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag&, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + E297BDFDA0D6DC9B_F04553578D6717FA_OFFSET))(this, FEC1EE86E2EDE68F, A793546EC219A334, B6DE769ACDB687F4, E70261B68396742C, F9D211A210C1392D, A946660F5FF837CC);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E297BDFDA0D6DC9B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E297BDFDA0D6DC9B_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
