#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldableRestoreStrategy.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class HoldableHideOnATLEntry; }

#define A00ED4FE765BD302_B7778E6DB71217ED_OFFSET UNITYSDK_OFFSET(0x8CEF0E0)
#define A00ED4FE765BD302_B7C02F2012D0A125_OFFSET UNITYSDK_OFFSET(0x8CEF630)
#define A00ED4FE765BD302_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8CEF490)
#define A00ED4FE765BD302_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8CEF3F0)
#define A00ED4FE765BD302__CTOR_OFFSET UNITYSDK_OFFSET(0x8CEF3E0)

inline static constexpr unsigned int A00ED4FE765BD302_TypeDefinitionIndex = 20932;

class A00ED4FE765BD302 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::HoldableHideOnATLEntry*>* AAADE4010A7742DF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::HoldableRestoreStrategy>* B43566F018109392; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A00ED4FE765BD302__CTOR_OFFSET))(this);
	}

	::System::Void B7778E6DB71217ED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A00ED4FE765BD302_B7778E6DB71217ED_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A00ED4FE765BD302_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A00ED4FE765BD302_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean B7C02F2012D0A125(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0, ::miHoYo::HYG::Entities::HoldableRestoreStrategy& B57679FD36638941)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::HoldableRestoreStrategy&))((::PBYTE)hIl2Cpp + A00ED4FE765BD302_B7C02F2012D0A125_OFFSET))(this, E27969A19E1584D0, B57679FD36638941);
	}
};
