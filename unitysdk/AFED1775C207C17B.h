#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define AFED1775C207C17B_A71F0A0FCAE1BCA8_OFFSET UNITYSDK_OFFSET(0xCC775A0)
#define AFED1775C207C17B_A7921E2E7CD7F2D1_OFFSET UNITYSDK_OFFSET(0xCC77240)
#define AFED1775C207C17B_AA09F1539099BBF3_OFFSET UNITYSDK_OFFSET(0xCC78BA0)
#define AFED1775C207C17B_ADB187AFE5FE215E_OFFSET UNITYSDK_OFFSET(0xCC77460)
#define AFED1775C207C17B_B2792EA30B260367_OFFSET UNITYSDK_OFFSET(0xCC77B10)
#define AFED1775C207C17B_B35ED072952B57CD_OFFSET UNITYSDK_OFFSET(0xCC789B0)
#define AFED1775C207C17B_E0AE7E3F6B10DA89_OFFSET UNITYSDK_OFFSET(0xCC77070)
#define AFED1775C207C17B_E1E70D4F85FC5C00_OFFSET UNITYSDK_OFFSET(0xCC78870)
#define AFED1775C207C17B_EBA79FA470A61EA7_OFFSET UNITYSDK_OFFSET(0xCC76DD0)
#define AFED1775C207C17B_ED74BF1A5A8D185B_OFFSET UNITYSDK_OFFSET(0xCC77350)
#define AFED1775C207C17B_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0xCC76E90)
#define AFED1775C207C17B_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xCC77D30)
#define AFED1775C207C17B_F59566A895D8A47A_OFFSET UNITYSDK_OFFSET(0xCC78AE0)
#define AFED1775C207C17B_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xCC77880)
#define AFED1775C207C17B__CTOR_OFFSET UNITYSDK_OFFSET(0xCC77690)

inline static constexpr unsigned int AFED1775C207C17B_TypeDefinitionIndex = 15826;

class AFED1775C207C17B : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* FCB6ABE932C9299A; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Single>* AB4108078C98F310; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* F8200E5042D969B8; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Single>* ED4736070F95585C; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt64>*>* E7AF43E51181AAD8; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* F690B6D9003C1E41; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFED1775C207C17B__CTOR_OFFSET))(this);
	}

	::System::Void EBA79FA470A61EA7(::System::UInt64 AF22ABFA810E1526)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AFED1775C207C17B_EBA79FA470A61EA7_OFFSET))(this, AF22ABFA810E1526);
	}

	::System::Void EEB27CF86BCBFAAB(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DOAnimation::DOActionTimeline* EE3EA85A9FD16B9D, ::System::Single EF4907D3AA3508A0, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3, ::System::Single F117D6EABE60D695, ::System::Boolean F33AFE6C48C0B773)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::Single, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AFED1775C207C17B_EEB27CF86BCBFAAB_OFFSET))(this, EE32B1CCBFAD5A5B, EE3EA85A9FD16B9D, EF4907D3AA3508A0, E75A9DFA70ED8BE3, F117D6EABE60D695, F33AFE6C48C0B773);
	}

	::System::Void ADB187AFE5FE215E(::System::UInt64 AF22ABFA810E1526)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AFED1775C207C17B_ADB187AFE5FE215E_OFFSET))(this, AF22ABFA810E1526);
	}

	::System::Void ED74BF1A5A8D185B(::System::UInt64 A3DFFE34416F5618, ::System::Single B0907B37FF016B21)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + AFED1775C207C17B_ED74BF1A5A8D185B_OFFSET))(this, A3DFFE34416F5618, B0907B37FF016B21);
	}

	::System::Void A71F0A0FCAE1BCA8(::System::UInt64 A3DFFE34416F5618, ::System::UInt64 FFD02C3754DD2B09, ::System::Int32 F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + AFED1775C207C17B_A71F0A0FCAE1BCA8_OFFSET))(this, A3DFFE34416F5618, FFD02C3754DD2B09, F38CEBF9E63719B8);
	}

	::System::Void E0AE7E3F6B10DA89(::System::UInt64 AF22ABFA810E1526, ::System::UInt64 A3DFFE34416F5618)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + AFED1775C207C17B_E0AE7E3F6B10DA89_OFFSET))(this, AF22ABFA810E1526, A3DFFE34416F5618);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFED1775C207C17B_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B2792EA30B260367(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AFED1775C207C17B_B2792EA30B260367_OFFSET))(this, B8D7E741561234D3);
	}

	::System::Void F2C50CDCC4F7DA5B(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + AFED1775C207C17B_F2C50CDCC4F7DA5B_OFFSET))(this, E2A68BFF96216418);
	}

	::System::UInt64 E1E70D4F85FC5C00(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DOAnimation::DOActionTimeline* EE3EA85A9FD16B9D, ::System::Int32 F4B7AD4BF3D4C0D1, ::System::Single F117D6EABE60D695)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AFED1775C207C17B_E1E70D4F85FC5C00_OFFSET))(this, EE32B1CCBFAD5A5B, EE3EA85A9FD16B9D, F4B7AD4BF3D4C0D1, F117D6EABE60D695);
	}

	::System::Void A7921E2E7CD7F2D1(::System::UInt64 A3DFFE34416F5618, ::System::Single B0907B37FF016B21)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + AFED1775C207C17B_A7921E2E7CD7F2D1_OFFSET))(this, A3DFFE34416F5618, B0907B37FF016B21);
	}

	::System::Void B35ED072952B57CD(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AFED1775C207C17B_B35ED072952B57CD_OFFSET))(this, B8D7E741561234D3);
	}

	::System::Void F59566A895D8A47A(::System::UInt64 A3DFFE34416F5618)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AFED1775C207C17B_F59566A895D8A47A_OFFSET))(this, A3DFFE34416F5618);
	}

	::System::Void AA09F1539099BBF3(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DOAnimation::DOActionTimeline* EE3EA85A9FD16B9D, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3, ::System::Single F117D6EABE60D695, ::System::Boolean F33AFE6C48C0B773)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AFED1775C207C17B_AA09F1539099BBF3_OFFSET))(this, EE32B1CCBFAD5A5B, EE3EA85A9FD16B9D, E75A9DFA70ED8BE3, F117D6EABE60D695, F33AFE6C48C0B773);
	}
};
