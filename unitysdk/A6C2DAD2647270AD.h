#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A6C2DAD2647270AD_NpcTalkBlockReason.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Permission_LockTipType.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }
namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_TriggerConfig; }

#define A6C2DAD2647270AD_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0x8C98B50)
#define A6C2DAD2647270AD_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8C98480)
#define A6C2DAD2647270AD_AF33DA734E101647_OFFSET UNITYSDK_OFFSET(0x8C985A0)
#define A6C2DAD2647270AD_B2A89EC3F7EDB495_OFFSET UNITYSDK_OFFSET(0x8C99870)
#define A6C2DAD2647270AD_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8C98460)
#define A6C2DAD2647270AD_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x8C99860)
#define A6C2DAD2647270AD_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x8C98B60)
#define A6C2DAD2647270AD_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0x8C98490)
#define A6C2DAD2647270AD_E152AAA227249A71_OFFSET UNITYSDK_OFFSET(0x8C98E30)
#define A6C2DAD2647270AD_E4C7B89C49705A1D_OFFSET UNITYSDK_OFFSET(0x8C980E0)
#define A6C2DAD2647270AD_E599809F51F42FBB_OFFSET UNITYSDK_OFFSET(0x8C98470)
#define A6C2DAD2647270AD_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8C999D0)
#define A6C2DAD2647270AD_EC083D2455C0EDA1_OFFSET UNITYSDK_OFFSET(0x8C98370)
#define A6C2DAD2647270AD_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8C992A0)
#define A6C2DAD2647270AD_F2013F841FCF1B15_OFFSET UNITYSDK_OFFSET(0x8C98A40)
#define A6C2DAD2647270AD_F92BDC44C3CABDFB_OFFSET UNITYSDK_OFFSET(0x8C98810)
#define A6C2DAD2647270AD_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8C99650)
#define A6C2DAD2647270AD_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x8C999C0)
#define A6C2DAD2647270AD_FDF809B2035CAA91_OFFSET UNITYSDK_OFFSET(0x8C98C60)
#define A6C2DAD2647270AD_FFF7618CC1B76366_OFFSET UNITYSDK_OFFSET(0x8C98710)
#define A6C2DAD2647270AD__CTOR_OFFSET UNITYSDK_OFFSET(0x8C99200)

inline static constexpr unsigned int A6C2DAD2647270AD_TypeDefinitionIndex = 20880;

class A6C2DAD2647270AD : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig* AAA5789AB1F74403; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* E541A0CB22D72DA6; // 0x60
	::miHoYo::HYG::Entities::LCStateManager* FAB3DC2C4EAA7085; // 0x68
	::miHoYo::HYG::DataSharing::ConfigVarContext* A063BAAF8C858845; // 0x70
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69; // 0x78
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0x80
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* AC6478C0DE3D7F52; // 0x88
	::System::Int32 F442F5C7C2305306; // 0x90
	::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType F9BECB2A6151DB37; // 0x94
	::System::UInt64 E50D670CE772F37C; // 0x98
	::System::UInt64 E87A1145560CBD67; // 0xA0
	::System::Boolean A74F8240397A4410; // 0xA8
	::System::Boolean AB891D6E05884B13; // 0xA9
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::GameplayTags::GameplayTag AD1C6073FF3B2AE7; // 0xAC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD__CTOR_OFFSET))(this);
	}

	::System::Void E4C7B89C49705A1D(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_E4C7B89C49705A1D_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Boolean E599809F51F42FBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_E599809F51F42FBB_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void FFF7618CC1B76366(::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_FFF7618CC1B76366_OFFSET))(this, A22745965382A559);
	}

	::System::Boolean F92BDC44C3CABDFB(::System::UInt64 A650A46A0FDF5836)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_F92BDC44C3CABDFB_OFFSET))(this, A650A46A0FDF5836);
	}

	::System::Void F2013F841FCF1B15()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_F2013F841FCF1B15_OFFSET))(this);
	}

	::System::Void EC083D2455C0EDA1(::A6C2DAD2647270AD_NpcTalkBlockReason ABF0A19B81CAB3C5, ::System::Boolean ED4974E95A4D3BF2)
	{
		return ((::System::Void(*)(::PVOID, ::A6C2DAD2647270AD_NpcTalkBlockReason, ::System::Boolean))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_EC083D2455C0EDA1_OFFSET))(this, ABF0A19B81CAB3C5, ED4974E95A4D3BF2);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FDF809B2035CAA91(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_FDF809B2035CAA91_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}

	::System::Boolean E152AAA227249A71(::System::String*& F4DFA139DD4BE2BD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_E152AAA227249A71_OFFSET))(this, F4DFA139DD4BE2BD);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B2A89EC3F7EDB495()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_B2A89EC3F7EDB495_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_EA738FEEACA41080_OFFSET))(this);
	}

	::Il2CppArray<::System::Object*>* AF33DA734E101647()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6C2DAD2647270AD_AF33DA734E101647_OFFSET))(this);
	}
};
