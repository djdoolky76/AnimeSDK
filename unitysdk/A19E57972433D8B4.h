#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialChatScene.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialFeedbackFurnitureScope.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicGroupId.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class TaskTagCfg;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::AI { class NpcSpecialFunctionalNpcRule; }
namespace miHoYo::HYG::AI { class NpcSpecialTopicCfg; }
namespace miHoYo::HYG::AI { class NpcSpecialTopicEntry; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define A19E57972433D8B4_A02A509B6B3E942B_OFFSET UNITYSDK_OFFSET(0xB1EFF70)
#define A19E57972433D8B4_A0A23430ED8A4AF3_OFFSET UNITYSDK_OFFSET(0xB1ED850)
#define A19E57972433D8B4_A2CAF56FF190343D_OFFSET UNITYSDK_OFFSET(0xB1EB8F0)
#define A19E57972433D8B4_A32DC3322D752AFC_OFFSET UNITYSDK_OFFSET(0xB1EEC70)
#define A19E57972433D8B4_A5DB703FD70AA2A2_OFFSET UNITYSDK_OFFSET(0xB1F0350)
#define A19E57972433D8B4_A65806D0BD5EFFB3_OFFSET UNITYSDK_OFFSET(0xB1EDF40)
#define A19E57972433D8B4_A72E7FB0067C7ABE_OFFSET UNITYSDK_OFFSET(0xB1EDB10)
#define A19E57972433D8B4_A926F36F6F62B10A_OFFSET UNITYSDK_OFFSET(0xB1EB540)
#define A19E57972433D8B4_AA82E80AC42356DE_OFFSET UNITYSDK_OFFSET(0xB1EDC30)
#define A19E57972433D8B4_AB666D223B0367EA_OFFSET UNITYSDK_OFFSET(0xB1EF450)
#define A19E57972433D8B4_AC14290C324B9226_OFFSET UNITYSDK_OFFSET(0xB1EF200)
#define A19E57972433D8B4_AC649E32B3E7EC6A_OFFSET UNITYSDK_OFFSET(0xB1EAEA0)
#define A19E57972433D8B4_AD5BDAE545FCC11A_OFFSET UNITYSDK_OFFSET(0xB1EA2E0)
#define A19E57972433D8B4_B3746CC83A4EEAF3_OFFSET UNITYSDK_OFFSET(0xB1F01C0)
#define A19E57972433D8B4_B6409A77608DCA89_OFFSET UNITYSDK_OFFSET(0xB1E9600)
#define A19E57972433D8B4_B84CAAF128CA9378_OFFSET UNITYSDK_OFFSET(0xB1EA5D0)
#define A19E57972433D8B4_B90CB9DF5FE667CC_OFFSET UNITYSDK_OFFSET(0xB1ED240)
#define A19E57972433D8B4_BA4FEAF7401B3FD0_OFFSET UNITYSDK_OFFSET(0xB1EB200)
#define A19E57972433D8B4_BAC335A025ABD601_OFFSET UNITYSDK_OFFSET(0xB1EBC80)
#define A19E57972433D8B4_BB00F55160414769_OFFSET UNITYSDK_OFFSET(0xB1EB360)
#define A19E57972433D8B4_BF19E4A3EF652ECE_OFFSET UNITYSDK_OFFSET(0xB1E8F80)
#define A19E57972433D8B4_E095933D6B116522_OFFSET UNITYSDK_OFFSET(0xB1EDDD0)
#define A19E57972433D8B4_E3931CB1E5D6BB20_OFFSET UNITYSDK_OFFSET(0xB1EF050)
#define A19E57972433D8B4_E4A6B953C2B8143A_OFFSET UNITYSDK_OFFSET(0xB1EBFA0)
#define A19E57972433D8B4_E5A71C75DD75639C_OFFSET UNITYSDK_OFFSET(0xB1EE100)
#define A19E57972433D8B4_E6422070EEFD72DB_OFFSET UNITYSDK_OFFSET(0xB1EB710)
#define A19E57972433D8B4_E6CA5AC6385C67CF_OFFSET UNITYSDK_OFFSET(0xB1E9FF0)
#define A19E57972433D8B4_E6E2BC656D52E552_OFFSET UNITYSDK_OFFSET(0xB1EEF30)
#define A19E57972433D8B4_E70DC2092C4B9CC8_OFFSET UNITYSDK_OFFSET(0xB1E8D90)
#define A19E57972433D8B4_EC149F53DC6C159C_OFFSET UNITYSDK_OFFSET(0xB1E9D20)
#define A19E57972433D8B4_ECFDA8379C84799F_OFFSET UNITYSDK_OFFSET(0xB1ED9A0)
#define A19E57972433D8B4_EF17B6B650043139_OFFSET UNITYSDK_OFFSET(0xB1EC170)
#define A19E57972433D8B4_F09DFB92B35D2B0E_OFFSET UNITYSDK_OFFSET(0xB1EA400)
#define A19E57972433D8B4_F3108D9873318AA9_OFFSET UNITYSDK_OFFSET(0xB1E9EF0)
#define A19E57972433D8B4_F45B9058D48880C1_OFFSET UNITYSDK_OFFSET(0xB1EF750)
#define A19E57972433D8B4_F77715A6124775AE_OFFSET UNITYSDK_OFFSET(0xB1EFA00)
#define A19E57972433D8B4_F7C06164FD9175EE_OFFSET UNITYSDK_OFFSET(0xB1EFCB0)
#define A19E57972433D8B4_FA5E8A274762A8B3_OFFSET UNITYSDK_OFFSET(0xB1EAD80)
#define A19E57972433D8B4_FAA2151540FC0575_OFFSET UNITYSDK_OFFSET(0xB1ED0D0)
#define A19E57972433D8B4_FB52E676146A198E_OFFSET UNITYSDK_OFFSET(0xB1E9900)
#define A19E57972433D8B4_FBCDB6CD05C13EF9_OFFSET UNITYSDK_OFFSET(0xB1ED590)
#define A19E57972433D8B4_FD557F21269A7FF3_OFFSET UNITYSDK_OFFSET(0xB1E8CD0)
#define A19E57972433D8B4_FF0153D9370B81CD_OFFSET UNITYSDK_OFFSET(0xB1EB7C0)
#define A19E57972433D8B4__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1EE340)

inline static constexpr unsigned int A19E57972433D8B4_TypeDefinitionIndex = 6671;

class A19E57972433D8B4 : public ::System::Object
{
public:
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_B781EBFE93DF4872()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9430, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_F0930E3CFA12BE9E()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9438, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_AFEEB108EA25ED91()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9440, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_BD0D77C38C767BCE()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9448, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_B7B87F389685E381()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9450, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_B750CA0C8C8CC3F6()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9458, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_B91A68B4059A1818()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9460, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_B21D71E34212B8AD()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9468, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_E0E448F605FAB085()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9470, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_FF99EBD4D91FB50C()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9478, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_A316EA33B0A68B71()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9480, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_ECB612D9C3E127C9()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9488, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_E5D0B73C3992C3D5()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9490, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_EBC454276CDEFF76()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x9498, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_EDB9EAEFE57DDE61()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x94A0, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_F7BED7022E81A822()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x94A8, 2);
	}
	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>** StaticGet_EDFFD33C4F44945D()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_TypeDefinitionIndex)->GetStaticField(0x94B0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A19E57972433D8B4__CCTOR_OFFSET))();
	}

	static ::System::Boolean FD557F21269A7FF3(::System::Single E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FD557F21269A7FF3_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean E70DC2092C4B9CC8(::TaskTagCfg* F060E33C3417F783, ::System::Func_2<::System::UInt32, ::System::Boolean>* B55B53CFE4A96052)
	{
		return ((::System::Boolean(*)(::TaskTagCfg*, ::System::Func_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E70DC2092C4B9CC8_OFFSET))(F060E33C3417F783, B55B53CFE4A96052);
	}

	static ::System::Boolean BF19E4A3EF652ECE(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F1D9D99E84F4AAFD, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_BF19E4A3EF652ECE_OFFSET))(B5E838D11F7E6DA5, F1D9D99E84F4AAFD, A4976DFCF4542F84);
	}

	static ::System::Boolean EC149F53DC6C159C(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_EC149F53DC6C159C_OFFSET))(B5E838D11F7E6DA5);
	}

	static ::System::Boolean F3108D9873318AA9(::miHoYo::HYG::AI::NpcSpecialFunctionalNpcRule* A33D9A02F5857D77, ::System::Func_2<::System::UInt32, ::System::Boolean>* BAFEECA81F696561)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcSpecialFunctionalNpcRule*, ::System::Func_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F3108D9873318AA9_OFFSET))(A33D9A02F5857D77, BAFEECA81F696561);
	}

	static ::System::Boolean E6CA5AC6385C67CF(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity A001BA318BE6185C, ::System::Single AD4685B9D31C01D3, ::System::UInt32 E84944B99F268FA7, ::miHoYo::HYG::AI::NpcSpecialChatScene E15E6FFE3340D730)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Single, ::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialChatScene))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E6CA5AC6385C67CF_OFFSET))(B5E838D11F7E6DA5, A001BA318BE6185C, AD4685B9D31C01D3, E84944B99F268FA7, E15E6FFE3340D730);
	}

	static ::System::Boolean F09DFB92B35D2B0E(::System::Boolean BADEEE5B44F43722, ::System::UInt32 B5E838D11F7E6DA5, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* F6DB68506A230FA0, ::System::Func_2<::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Boolean>* FC0AE0B88C06C2F9)
	{
		return ((::System::Boolean(*)(::System::Boolean, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*, ::System::Func_2<::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F09DFB92B35D2B0E_OFFSET))(BADEEE5B44F43722, B5E838D11F7E6DA5, F6DB68506A230FA0, FC0AE0B88C06C2F9);
	}

	static ::System::Boolean FA5E8A274762A8B3(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F93C8F0E3B96964F, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FA5E8A274762A8B3_OFFSET))(B5E838D11F7E6DA5, F93C8F0E3B96964F, A4976DFCF4542F84);
	}

	static ::System::Boolean BA4FEAF7401B3FD0(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 B5AA197C3C66E238, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_BA4FEAF7401B3FD0_OFFSET))(B5E838D11F7E6DA5, B5AA197C3C66E238, A4976DFCF4542F84);
	}

	static ::System::Boolean A926F36F6F62B10A(::miHoYo::HYG::AI::NpcSpecialTopicEntry* E452966C8FF04908, ::System::UInt32 A88EED4E527DF976)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcSpecialTopicEntry*, ::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A926F36F6F62B10A_OFFSET))(E452966C8FF04908, A88EED4E527DF976);
	}

	static ::System::Boolean FF0153D9370B81CD(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* F6DB68506A230FA0)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FF0153D9370B81CD_OFFSET))(B5E838D11F7E6DA5, A729875DF9D84702, A4976DFCF4542F84, F6DB68506A230FA0);
	}

	static ::System::Boolean E6422070EEFD72DB(::miHoYo::HYG::AI::NpcSpecialTopicEntry* E452966C8FF04908)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcSpecialTopicEntry*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E6422070EEFD72DB_OFFSET))(E452966C8FF04908);
	}

	static ::System::UInt32 BAC335A025ABD601(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::UInt32(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_BAC335A025ABD601_OFFSET))(B5E838D11F7E6DA5, A729875DF9D84702, A4976DFCF4542F84);
	}

	static ::System::Boolean EF17B6B650043139(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity A001BA318BE6185C, ::System::Single AD4685B9D31C01D3, ::System::UInt32 E84944B99F268FA7, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Single, ::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_EF17B6B650043139_OFFSET))(B5E838D11F7E6DA5, A001BA318BE6185C, AD4685B9D31C01D3, E84944B99F268FA7, A4976DFCF4542F84);
	}

	static ::System::Boolean FAA2151540FC0575(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FAA2151540FC0575_OFFSET))(B5E838D11F7E6DA5);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* AD5BDAE545FCC11A(::miHoYo::HYG::AI::NpcSpecialChatScene E15E6FFE3340D730)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*(*)(::miHoYo::HYG::AI::NpcSpecialChatScene))((::PBYTE)hIl2Cpp + A19E57972433D8B4_AD5BDAE545FCC11A_OFFSET))(E15E6FFE3340D730);
	}

	static ::System::Boolean B90CB9DF5FE667CC(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B90CB9DF5FE667CC_OFFSET))(B5E838D11F7E6DA5, A4976DFCF4542F84);
	}

	static ::System::Boolean FBCDB6CD05C13EF9(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F93C8F0E3B96964F, ::miHoYo::HYG::AI::NpcSpecialFeedbackFurnitureScope FD659D32BFBF0722)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialFeedbackFurnitureScope))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FBCDB6CD05C13EF9_OFFSET))(B5E838D11F7E6DA5, F93C8F0E3B96964F, FD659D32BFBF0722);
	}

	static ::System::UInt32 A2CAF56FF190343D(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* F6DB68506A230FA0)
	{
		return ((::System::UInt32(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A2CAF56FF190343D_OFFSET))(B5E838D11F7E6DA5, A729875DF9D84702, A4976DFCF4542F84, F6DB68506A230FA0);
	}

	static ::System::Boolean ECFDA8379C84799F(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_ECFDA8379C84799F_OFFSET))(B5E838D11F7E6DA5);
	}

	static ::System::Boolean A72E7FB0067C7ABE(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F93C8F0E3B96964F, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A72E7FB0067C7ABE_OFFSET))(B5E838D11F7E6DA5, F93C8F0E3B96964F, A4976DFCF4542F84);
	}

	static ::System::Boolean AC649E32B3E7EC6A(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* F6DB68506A230FA0)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_AC649E32B3E7EC6A_OFFSET))(B5E838D11F7E6DA5, A729875DF9D84702, A4976DFCF4542F84, F6DB68506A230FA0);
	}

	static ::miHoYo::HYG::Entities::Entity AA82E80AC42356DE(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::UInt64))((::PBYTE)hIl2Cpp + A19E57972433D8B4_AA82E80AC42356DE_OFFSET))(EFF8DE3240CAF48C, FACD45542242DFC4);
	}

	static ::System::Boolean E095933D6B116522(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E095933D6B116522_OFFSET))(B5E838D11F7E6DA5);
	}

	static ::System::Boolean A65806D0BD5EFFB3(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A65806D0BD5EFFB3_OFFSET))(B5E838D11F7E6DA5);
	}

	static ::System::Boolean E5A71C75DD75639C(::System::UInt32 F4E919CA1AF47848)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E5A71C75DD75639C_OFFSET))(F4E919CA1AF47848);
	}

	static ::System::Boolean A32DC3322D752AFC(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F93C8F0E3B96964F, ::miHoYo::HYG::AI::NpcSpecialChatScene E15E6FFE3340D730)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialChatScene))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A32DC3322D752AFC_OFFSET))(B5E838D11F7E6DA5, F93C8F0E3B96964F, E15E6FFE3340D730);
	}

	static ::System::Boolean E3931CB1E5D6BB20(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E3931CB1E5D6BB20_OFFSET))(B5E838D11F7E6DA5, A4976DFCF4542F84);
	}

	static ::System::Boolean AC14290C324B9226(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity BA18D1E312A2A69E, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_AC14290C324B9226_OFFSET))(B5E838D11F7E6DA5, BA18D1E312A2A69E, A4976DFCF4542F84);
	}

	static ::System::Boolean B6409A77608DCA89(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* F6DB68506A230FA0, ::miHoYo::HYG::AI::NpcSpecialTopicEntry*& E452966C8FF04908)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*, ::miHoYo::HYG::AI::NpcSpecialTopicEntry*&))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B6409A77608DCA89_OFFSET))(B5E838D11F7E6DA5, A4976DFCF4542F84, F6DB68506A230FA0, E452966C8FF04908);
	}

	static ::System::Boolean AB666D223B0367EA(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_AB666D223B0367EA_OFFSET))(B5E838D11F7E6DA5, A4976DFCF4542F84);
	}

	static ::System::Boolean F45B9058D48880C1(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F1D9D99E84F4AAFD)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F45B9058D48880C1_OFFSET))(B5E838D11F7E6DA5, F1D9D99E84F4AAFD);
	}

	static ::System::Boolean FB52E676146A198E(::miHoYo::HYG::AI::NpcSpecialTopicEntry* E452966C8FF04908, ::System::Func_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean>* E4213881C2278726)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcSpecialTopicEntry*, ::System::Func_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FB52E676146A198E_OFFSET))(E452966C8FF04908, E4213881C2278726);
	}

	static ::System::Boolean F77715A6124775AE(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F1D9D99E84F4AAFD)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F77715A6124775AE_OFFSET))(B5E838D11F7E6DA5, F1D9D99E84F4AAFD);
	}

	static ::System::Boolean F7C06164FD9175EE(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity BA18D1E312A2A69E)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F7C06164FD9175EE_OFFSET))(B5E838D11F7E6DA5, BA18D1E312A2A69E);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* E6E2BC656D52E552(::miHoYo::HYG::AI::NpcSpecialChatScene E15E6FFE3340D730)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*(*)(::miHoYo::HYG::AI::NpcSpecialChatScene))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E6E2BC656D52E552_OFFSET))(E15E6FFE3340D730);
	}

	static ::System::Boolean B84CAAF128CA9378(::miHoYo::HYG::AI::NpcSpecialTopicCfg* F060E33C3417F783, ::System::UInt32 B5E838D11F7E6DA5, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* F6DB68506A230FA0, ::System::Func_2<::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Boolean>* FC0AE0B88C06C2F9)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcSpecialTopicCfg*, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*, ::System::Func_2<::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B84CAAF128CA9378_OFFSET))(F060E33C3417F783, B5E838D11F7E6DA5, F6DB68506A230FA0, FC0AE0B88C06C2F9);
	}

	static ::System::Boolean BB00F55160414769(::miHoYo::HYG::AI::NpcSpecialTopicEntry* E452966C8FF04908, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84, ::System::UInt32 A88EED4E527DF976)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcSpecialTopicEntry*, ::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_BB00F55160414769_OFFSET))(E452966C8FF04908, A4976DFCF4542F84, A88EED4E527DF976);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* A0A23430ED8A4AF3(::miHoYo::HYG::AI::NpcSpecialFeedbackFurnitureScope FD659D32BFBF0722)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*(*)(::miHoYo::HYG::AI::NpcSpecialFeedbackFurnitureScope))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A0A23430ED8A4AF3_OFFSET))(FD659D32BFBF0722);
	}

	static ::System::Boolean A02A509B6B3E942B(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::Entity F1D9D99E84F4AAFD, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A02A509B6B3E942B_OFFSET))(B5E838D11F7E6DA5, F1D9D99E84F4AAFD, A4976DFCF4542F84);
	}

	static ::System::Boolean B3746CC83A4EEAF3(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 B5AA197C3C66E238)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B3746CC83A4EEAF3_OFFSET))(B5E838D11F7E6DA5, B5AA197C3C66E238);
	}

	static ::System::Boolean A5DB703FD70AA2A2(::System::UInt32 E4E28AFF57F21B8A)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A5DB703FD70AA2A2_OFFSET))(E4E28AFF57F21B8A);
	}

	static ::System::Boolean E4A6B953C2B8143A(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>* F6DB68506A230FA0)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcSpecialTopicKey, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::AI::NpcSpecialTopicGroupId>*))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E4A6B953C2B8143A_OFFSET))(A4976DFCF4542F84, F6DB68506A230FA0);
	}
};
