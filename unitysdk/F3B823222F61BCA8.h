#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_LerpMoveResult.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EICObjectTemplate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/SpinningTopState.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class E66B046B6F6E730E;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define F3B823222F61BCA8_A05EF02C1DAB31A9_OFFSET UNITYSDK_OFFSET(0x8B17420)
#define F3B823222F61BCA8_A066AEE242338804_OFFSET UNITYSDK_OFFSET(0x8B17BF0)
#define F3B823222F61BCA8_A0BC604A09D63602_OFFSET UNITYSDK_OFFSET(0x8B17F00)
#define F3B823222F61BCA8_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8B17EF0)
#define F3B823222F61BCA8_A315A3055E5FE99A_OFFSET UNITYSDK_OFFSET(0x8B19190)
#define F3B823222F61BCA8_A51A0BF81891E827_OFFSET UNITYSDK_OFFSET(0x8B16E00)
#define F3B823222F61BCA8_A687CEC209DF89BE_OFFSET UNITYSDK_OFFSET(0x8B17DC0)
#define F3B823222F61BCA8_A95E88941DE24E01_OFFSET UNITYSDK_OFFSET(0x8B18930)
#define F3B823222F61BCA8_AE8ED278DF4A9F36_OFFSET UNITYSDK_OFFSET(0x8B185D0)
#define F3B823222F61BCA8_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8B192D0)
#define F3B823222F61BCA8_BC00B19E26F9715F_OFFSET UNITYSDK_OFFSET(0x8B172C0)
#define F3B823222F61BCA8_BC8293B228FF9999_OFFSET UNITYSDK_OFFSET(0x8B18060)
#define F3B823222F61BCA8_E104B7DABE11AAC2_OFFSET UNITYSDK_OFFSET(0x8B16A10)
#define F3B823222F61BCA8_E2E78B2CD3EB2584_OFFSET UNITYSDK_OFFSET(0x8B16EF0)
#define F3B823222F61BCA8_E438353DE8AEB66E_OFFSET UNITYSDK_OFFSET(0x8B175E0)
#define F3B823222F61BCA8_E466A37CF654A804_OFFSET UNITYSDK_OFFSET(0x8B16A20)
#define F3B823222F61BCA8_E6BC03653E8446EA_OFFSET UNITYSDK_OFFSET(0x8B18220)
#define F3B823222F61BCA8_E71DD4430B3B05EF_OFFSET UNITYSDK_OFFSET(0x8B17190)
#define F3B823222F61BCA8_E7EECCF664660F16_OFFSET UNITYSDK_OFFSET(0x8B16B20)
#define F3B823222F61BCA8_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8B16C50)
#define F3B823222F61BCA8_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8B18FE0)
#define F3B823222F61BCA8_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x8B18C70)
#define F3B823222F61BCA8_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x8B18050)
#define F3B823222F61BCA8_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x8B17990)
#define F3B823222F61BCA8_F61407E4C5CEA760_OFFSET UNITYSDK_OFFSET(0x8B17AA0)
#define F3B823222F61BCA8_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8B18A30)
#define F3B823222F61BCA8_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x8B192C0)
#define F3B823222F61BCA8_FE327C2B7E2C3450_OFFSET UNITYSDK_OFFSET(0x8B17F20)
#define F3B823222F61BCA8_FF48623AD255FF57_OFFSET UNITYSDK_OFFSET(0x8B17CF0)
#define F3B823222F61BCA8__CTOR_OFFSET UNITYSDK_OFFSET(0x8B17F10)

inline static constexpr unsigned int F3B823222F61BCA8_TypeDefinitionIndex = 20519;

class F3B823222F61BCA8 : public ::miHoYo::HYG::Entities::EICObjectTemplate
{
public:
	// static const ::System::Int32 BF2CE20426A85FE8 = 0x1; // 0x0
	::System::Collections::Generic::List_1<::System::Single>* B6DA7784E609FA77; // 0xC0
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* B7E153B567CE7D7E; // 0xC8
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* A5EACB7C32D22B5F; // 0xD0
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* A3C3C229CD1DCB89; // 0xD8
	::E66B046B6F6E730E* AD9C5EAEBD2DD145; // 0xE0
	::System::Collections::Generic::List_1<::System::Int32>* ED5D93C52CA02D77; // 0xE8
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F2419A40F44AD25C; // 0xF0
	::System::Single A429689120F1D8DF; // 0xF8
	::miHoYo::HYG::GameplayTags::GameplayTag B638285BE255B38E; // 0xFC
	::System::Single A469E4D0BF01E7A3; // 0x100
	::System::Single A3AAC7660B4CBF71; // 0x104
	::System::Single FC586656EDE6BE3B; // 0x108
	::System::Single ECAEAF89B11E0A08; // 0x10C
	::System::Single E0062C74769CB791; // 0x110
	::System::Single A6AD78B6B9D2FAC2; // 0x114
	::miHoYo::HYG::GameplayTags::GameplayTag E18296A738C2EFDE; // 0x118
	::System::Single F9465C06F6D04DD0; // 0x11C
	::System::Single A480BB7E41F232B3; // 0x120
	::System::Single E0A770E9BF3B55EF; // 0x124
	::System::Single E095132D380FD421; // 0x128
	::System::Single B4B22F234CA31DEE; // 0x12C
	::System::Single A862467D1A4401A4; // 0x130
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles FC871312E5B45039; // 0x138
	::System::Single AA794CF76C1B57FD; // 0x150
	::System::Single B1237375CC229EA9; // 0x154
	::System::Single E0609C0CC25D4809; // 0x158
	::miHoYo::HYG::Entities::SpinningTopState EDF47656FE384FB8; // 0x15C
	::miHoYo::HYG::GameplayTags::GameplayTag B61384807CCFD375; // 0x160
	::System::Single BCB8E0658EFFA2FB; // 0x164
	::System::Boolean AC506F9185D49427; // 0x168
	::System::Boolean F1CD31BE55565573; // 0x169
	::System::Byte _padding1[0x2];
	::System::Single F5F8A6B2D6399182; // 0x16C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8__CTOR_OFFSET))(this);
	}

	::System::Boolean E104B7DABE11AAC2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_E104B7DABE11AAC2_OFFSET))(this);
	}

	::System::Single E466A37CF654A804(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_E466A37CF654A804_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void E7EECCF664660F16(::System::Action_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_E7EECCF664660F16_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void A51A0BF81891E827(::E66B046B6F6E730E_LerpMoveResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpMoveResult))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A51A0BF81891E827_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void E71DD4430B3B05EF(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Single E88D248FCFA01754)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_E71DD4430B3B05EF_OFFSET))(this, AF861BD530DB4C30, E88D248FCFA01754);
	}

	::System::Void BC00B19E26F9715F(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::System::Collections::Generic::List_1<::System::Int32>* AE9F5E33287E1119, ::System::Collections::Generic::List_1<::System::Single>* A616C2C7FE2424AA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_BC00B19E26F9715F_OFFSET))(this, A73673CEA1F7D31D, AE9F5E33287E1119, A616C2C7FE2424AA);
	}

	::System::Void A05EF02C1DAB31A9(::UnityEngine::Vector3 B317EBBE7F1D679C, ::System::Single AA4F921359F62293, ::UnityEngine::Vector3 F73FAE8127CAD413)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A05EF02C1DAB31A9_OFFSET))(this, B317EBBE7F1D679C, AA4F921359F62293, F73FAE8127CAD413);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void E438353DE8AEB66E(::UnityEngine::Vector3 BE821AEA28752116, ::System::Single FD358CE667466C93, ::System::Single B72CFC8FA956AA6E, ::UnityEngine::Vector3 F73FAE8127CAD413, ::System::Single BB7F92207E1FDABB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_E438353DE8AEB66E_OFFSET))(this, BE821AEA28752116, FD358CE667466C93, B72CFC8FA956AA6E, F73FAE8127CAD413, BB7F92207E1FDABB);
	}

	::System::Void A687CEC209DF89BE(::System::Action_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A687CEC209DF89BE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A0BC604A09D63602()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A0BC604A09D63602_OFFSET))(this);
	}

	::System::Void FE327C2B7E2C3450(::System::Action_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_FE327C2B7E2C3450_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BC8293B228FF9999(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 A36C03465ED4F42A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_BC8293B228FF9999_OFFSET))(this, B317EBBE7F1D679C, A36C03465ED4F42A);
	}

	::System::Void F61407E4C5CEA760(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_F61407E4C5CEA760_OFFSET))(this, E137857F053F828C);
	}

	::System::Void E2E78B2CD3EB2584()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_E2E78B2CD3EB2584_OFFSET))(this);
	}

	::System::Void AE8ED278DF4A9F36()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_AE8ED278DF4A9F36_OFFSET))(this);
	}

	::System::Int32 A95E88941DE24E01(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A95E88941DE24E01_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Boolean FF48623AD255FF57()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_FF48623AD255FF57_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E6BC03653E8446EA(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 AAB35B8CEE927536, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single B72CFC8FA956AA6E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_E6BC03653E8446EA_OFFSET))(this, BE821AEA28752116, AAB35B8CEE927536, E45CE7A56D9DD493, B72CFC8FA956AA6E);
	}

	::System::Void A315A3055E5FE99A(::System::Action_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A315A3055E5FE99A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void A066AEE242338804()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_A066AEE242338804_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3B823222F61BCA8_B733EEAA29E5306F_OFFSET))(this);
	}
};
