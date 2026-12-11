#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/SubEntityData.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class A2042A6D0652B656;
class A31361E991C8D372;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T1, typename T2> class ReplicatedList_2; }
namespace miHoYo::HYG::Entities { class BehaviorComponent; }

#define B673D61514A85AAB_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x9FEE950)
#define B673D61514A85AAB_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x9FEE4C0)
#define B673D61514A85AAB_A2218C3B7279F838_OFFSET UNITYSDK_OFFSET(0x9FEC900)
#define B673D61514A85AAB_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9FEC910)
#define B673D61514A85AAB_A2C2401B1B137626_OFFSET UNITYSDK_OFFSET(0x9FEC930)
#define B673D61514A85AAB_A670CB9658A9FEB5_OFFSET UNITYSDK_OFFSET(0x9FEE730)
#define B673D61514A85AAB_A7A031BBA41D475F_OFFSET UNITYSDK_OFFSET(0x9FF06D0)
#define B673D61514A85AAB_B1D69438EC88DBD2_OFFSET UNITYSDK_OFFSET(0x9FEF460)
#define B673D61514A85AAB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9FF07C0)
#define B673D61514A85AAB_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x9FEE490)
#define B673D61514A85AAB_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9FEC920)
#define B673D61514A85AAB_B8F3982E6057EC34_OFFSET UNITYSDK_OFFSET(0x9FF07B0)
#define B673D61514A85AAB_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x9FEE5F0)
#define B673D61514A85AAB_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x9FF0000)
#define B673D61514A85AAB_BDA35A043D504823_OFFSET UNITYSDK_OFFSET(0x9FF0530)
#define B673D61514A85AAB_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x9FF02A0)
#define B673D61514A85AAB_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x9FEF0C0)
#define B673D61514A85AAB_E1333396FF489A26_OFFSET UNITYSDK_OFFSET(0x9FEE940)
#define B673D61514A85AAB_E689371273797693_OFFSET UNITYSDK_OFFSET(0x9FEE930)
#define B673D61514A85AAB_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x9FF0AE0)
#define B673D61514A85AAB_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x9FEE960)
#define B673D61514A85AAB_E9EC22F00FDB96E0_OFFSET UNITYSDK_OFFSET(0x9FECE80)
#define B673D61514A85AAB_EA2F658E29ED87F7_OFFSET UNITYSDK_OFFSET(0x9FEE600)
#define B673D61514A85AAB_EE603FA6AB19446A_OFFSET UNITYSDK_OFFSET(0x9FEFBB0)
#define B673D61514A85AAB_EF721EB58284F0B2_OFFSET UNITYSDK_OFFSET(0x9FF07A0)
#define B673D61514A85AAB_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9FEC570)
#define B673D61514A85AAB_F1BEACB9B00E7661_OFFSET UNITYSDK_OFFSET(0x9FED860)
#define B673D61514A85AAB_F99195D57694A20F_OFFSET UNITYSDK_OFFSET(0x9FF02B0)
#define B673D61514A85AAB_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9FEF7F0)
#define B673D61514A85AAB_FFE645A6D07B992A_OFFSET UNITYSDK_OFFSET(0x9FEF010)
#define B673D61514A85AAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x9FEFB90)
#define B673D61514A85AAB__CTOR_OFFSET UNITYSDK_OFFSET(0x9FEC0E0)

inline static constexpr unsigned int B673D61514A85AAB_TypeDefinitionIndex = 23625;

class B673D61514A85AAB : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B673D61514A85AAB_TypeDefinitionIndex)->GetStaticField(0x6E0C, 1);
	}
	::System::Collections::Generic::List_1<::System::UInt32>* E8458200E0CC34F8; // 0x58
	::System::Collections::Generic::List_1<::System::UInt64>* F3B5D2CBF97F0579; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::Entity>* A35EA602AB015266; // 0x68
	::miHoYo::HYG::ReplicatedList_2<::System::UInt64, ::miHoYo::HYG::Entities::BehaviorComponent*>* B31782D7F2D7FA2E; // 0x70
	::miHoYo::HYG::ReplicatedList_2<::System::UInt32, ::miHoYo::HYG::Entities::BehaviorComponent*>* FD58E98E48F49885; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::SubEntityData>* B1ACD4E136305846; // 0x80
	::System::Collections::Generic::List_1<::System::UInt32>* A28145B51F6AA263; // 0x88
	::System::Collections::Generic::List_1<::A2042A6D0652B656*>* ACF2DC1CCFB0A81A; // 0x90
	::miHoYo::HYG::ReplicatedList_2<::A2042A6D0652B656*, ::miHoYo::HYG::Entities::BehaviorComponent*>* AE94B9D42DF6694A; // 0x98
	::System::Collections::Generic::List_1<::System::UInt32>* A4EC47573A155F3A; // 0xA0
	::System::Collections::Generic::List_1<::System::UInt32>* AA6D871F0707E0EE; // 0xA8
	::A31361E991C8D372* FA82FB331DBC7427; // 0xB0
	::System::Boolean F267A460F6475E5F; // 0xB8
	::System::Boolean FAC229C422E41B4E; // 0xB9
	::System::Boolean F820A766E4AD0D37; // 0xBA

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B673D61514A85AAB__CCTOR_OFFSET))();
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A2218C3B7279F838(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B673D61514A85AAB_A2218C3B7279F838_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A2C2401B1B137626(::System::Collections::Generic::IDictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::SubEntityData>* AAE33C35551874A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::SubEntityData>*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_A2C2401B1B137626_OFFSET))(this, AAE33C35551874A9);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B673D61514A85AAB_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B673D61514A85AAB_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::Entity EA2F658E29ED87F7(::System::UInt32 F9DDC8252BE69B4E)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B673D61514A85AAB_EA2F658E29ED87F7_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::UInt32 A670CB9658A9FEB5()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_A670CB9658A9FEB5_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E1333396FF489A26()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_E1333396FF489A26_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B673D61514A85AAB_BF237D71814E0515_OFFSET))();
	}

	::System::Void B1D69438EC88DBD2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_B1D69438EC88DBD2_OFFSET))(this);
	}

	::System::Void FFE645A6D07B992A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_FFE645A6D07B992A_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E9EC22F00FDB96E0(::System::Collections::Generic::IDictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::SubEntityData>* AAE33C35551874A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::SubEntityData>*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_E9EC22F00FDB96E0_OFFSET))(this, AAE33C35551874A9);
	}

	::System::Void EE603FA6AB19446A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_EE603FA6AB19446A_OFFSET))(this);
	}

	::System::Void F1BEACB9B00E7661()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_F1BEACB9B00E7661_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B673D61514A85AAB_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F99195D57694A20F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_F99195D57694A20F_OFFSET))(this);
	}

	::System::Boolean BDA35A043D504823(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32& F9DDC8252BE69B4E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32&))((::PBYTE)hIl2Cpp + B673D61514A85AAB_BDA35A043D504823_OFFSET))(this, FFD02C3754DD2B09, F9DDC8252BE69B4E);
	}

	::System::Void A7A031BBA41D475F(::FB606731043CA770 FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B673D61514A85AAB_A7A031BBA41D475F_OFFSET))(this, FB24A3D5CE80D662);
	}

	::System::Void EF721EB58284F0B2(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B673D61514A85AAB_EF721EB58284F0B2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B8F3982E6057EC34()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B673D61514A85AAB_B8F3982E6057EC34_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B673D61514A85AAB_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B673D61514A85AAB_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
