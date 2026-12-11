#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BB9C9644F2A6A822;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG { class PlaneManager; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define F4DAB54DF3F4D523_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC7B9960)
#define F4DAB54DF3F4D523_A30924EC9C089D34_OFFSET UNITYSDK_OFFSET(0xC7B2190)
#define F4DAB54DF3F4D523_A46B82EE081C3A75_OFFSET UNITYSDK_OFFSET(0xC7B9750)
#define F4DAB54DF3F4D523_A4813999DB016F6E_OFFSET UNITYSDK_OFFSET(0xC7B4400)
#define F4DAB54DF3F4D523_A6013147BDA68296_OFFSET UNITYSDK_OFFSET(0xC7B6000)
#define F4DAB54DF3F4D523_A61D7763B87215F4_OFFSET UNITYSDK_OFFSET(0xC7B1FB0)
#define F4DAB54DF3F4D523_A7938F9A77B0FFC0_OFFSET UNITYSDK_OFFSET(0xC7B2290)
#define F4DAB54DF3F4D523_A8DF12A51C8E4DB4_OFFSET UNITYSDK_OFFSET(0xC7B72E0)
#define F4DAB54DF3F4D523_A9A15EE1B7742F82_OFFSET UNITYSDK_OFFSET(0xC7B8B70)
#define F4DAB54DF3F4D523_AC07185F57C75A03_OFFSET UNITYSDK_OFFSET(0xC7B4D40)
#define F4DAB54DF3F4D523_AC7D263DBC9A1EA0_OFFSET UNITYSDK_OFFSET(0xC7B8050)
#define F4DAB54DF3F4D523_AD4C26F3F3F4EAE9_OFFSET UNITYSDK_OFFSET(0xC7B8C10)
#define F4DAB54DF3F4D523_AD748A7B73384C4C_OFFSET UNITYSDK_OFFSET(0xC7B1C80)
#define F4DAB54DF3F4D523_ADCF96F6826BB188_OFFSET UNITYSDK_OFFSET(0xC7B51C0)
#define F4DAB54DF3F4D523_AE4C6CC582E5A30E_OFFSET UNITYSDK_OFFSET(0xC7B9380)
#define F4DAB54DF3F4D523_B09C6F3B06C34B95_OFFSET UNITYSDK_OFFSET(0xC7B3CE0)
#define F4DAB54DF3F4D523_B18BCC1D34891E7A_OFFSET UNITYSDK_OFFSET(0xC7B2450)
#define F4DAB54DF3F4D523_B65ED85773A72F51_OFFSET UNITYSDK_OFFSET(0xC7B5900)
#define F4DAB54DF3F4D523_B789518927F0C21E_OFFSET UNITYSDK_OFFSET(0xC7B74F0)
#define F4DAB54DF3F4D523_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xC7B92E0)
#define F4DAB54DF3F4D523_BAB37CEAACC5A178_OFFSET UNITYSDK_OFFSET(0xC7B3A90)
#define F4DAB54DF3F4D523_BB0D4DD2C7D9B975_OFFSET UNITYSDK_OFFSET(0xC7B8060)
#define F4DAB54DF3F4D523_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xC7B8FE0)
#define F4DAB54DF3F4D523_BE976D65D743C4FA_OFFSET UNITYSDK_OFFSET(0xC7B5700)
#define F4DAB54DF3F4D523_BEA7330E096306DF_OFFSET UNITYSDK_OFFSET(0xC7B7E30)
#define F4DAB54DF3F4D523_E0470710AC3729FE_OFFSET UNITYSDK_OFFSET(0xC7B6DA0)
#define F4DAB54DF3F4D523_E0D15CCD60A2360E_OFFSET UNITYSDK_OFFSET(0xC7B8610)
#define F4DAB54DF3F4D523_E4088C244EFBC942_OFFSET UNITYSDK_OFFSET(0xC7B6710)
#define F4DAB54DF3F4D523_E6E7C4B556684AB5_OFFSET UNITYSDK_OFFSET(0xC7B5AE0)
#define F4DAB54DF3F4D523_E6FB3E8263A4002D_OFFSET UNITYSDK_OFFSET(0xC7B5120)
#define F4DAB54DF3F4D523_E73FABDF3251FED3_OFFSET UNITYSDK_OFFSET(0xC7B3620)
#define F4DAB54DF3F4D523_E918B841BF3F24F5_OFFSET UNITYSDK_OFFSET(0xC7B32F0)
#define F4DAB54DF3F4D523_E933F33C08844C8A_OFFSET UNITYSDK_OFFSET(0xC7B1A10)
#define F4DAB54DF3F4D523_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xC7B53E0)
#define F4DAB54DF3F4D523_EBAB0BC7EDA06D0C_OFFSET UNITYSDK_OFFSET(0xC7B4B20)
#define F4DAB54DF3F4D523_EBC12F1B91B8A0BB_OFFSET UNITYSDK_OFFSET(0xC7B2B10)
#define F4DAB54DF3F4D523_EFDAD1433E92BEC2_OFFSET UNITYSDK_OFFSET(0xC7B3810)
#define F4DAB54DF3F4D523_F3E6FDD47A0458B9_OFFSET UNITYSDK_OFFSET(0xC7B3E60)
#define F4DAB54DF3F4D523_F61803DAB1BF115B_OFFSET UNITYSDK_OFFSET(0xC7B9390)
#define F4DAB54DF3F4D523_F73BD53A8C020DE7_OFFSET UNITYSDK_OFFSET(0xC7B8D20)
#define F4DAB54DF3F4D523_F97D6419890A6148_OFFSET UNITYSDK_OFFSET(0xC7B6130)
#define F4DAB54DF3F4D523_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC7B81C0)
#define F4DAB54DF3F4D523_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xC7B7FB0)
#define F4DAB54DF3F4D523_FB81D8BFE9E4A4D4_OFFSET UNITYSDK_OFFSET(0xC7B3020)
#define F4DAB54DF3F4D523_FBBC852F4306837A_OFFSET UNITYSDK_OFFSET(0xC7B7AF0)
#define F4DAB54DF3F4D523_FE86114337F0939C_OFFSET UNITYSDK_OFFSET(0xC7B3BC0)
#define F4DAB54DF3F4D523_FF4301C9E4466BF7_OFFSET UNITYSDK_OFFSET(0xC7B56F0)
#define F4DAB54DF3F4D523__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7B3A30)
#define F4DAB54DF3F4D523__CTOR_OFFSET UNITYSDK_OFFSET(0xC7B8730)

inline static constexpr unsigned int F4DAB54DF3F4D523_TypeDefinitionIndex = 14284;

class F4DAB54DF3F4D523 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>** StaticGet_BB542859E837C9B9()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(F4DAB54DF3F4D523_TypeDefinitionIndex)->GetStaticField(0xF940, 2);
	}
	// static const ::System::Single F53F348A889EBEFB; // 0x0
	// static const ::System::Int32 B5D9A1292ED38929 = 0xA; // 0x0
	// static const ::System::String* A295F499FD9049B2; // 0x0
	// static const ::System::String* A1DA4EC2CB018B3D; // 0x0
	// static const ::System::String* F7CE140E010300B1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt64>* EEBA675A4EBA40AD; // 0x58
	::System::Collections::Generic::List_1<::System::UInt64>* B81A0EAEED83F77A; // 0x60
	::System::Collections::Generic::Queue_1<::System::Int32>* B19A8A13AC21E622; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* E51F0397EB81886B; // 0x70
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B5AA28A6AC12143A; // 0x78
	::System::Collections::Generic::List_1<::System::UInt64>* F8DD8D77742AEFD6; // 0x80
	::System::Collections::Generic::HashSet_1<::System::UInt64>* EBBA97E651D104E4; // 0x88
	::System::Collections::Generic::List_1<::System::Int32>* E67C349B6DB16472; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt64>* F7FEB64B1CCB4E8D; // 0x98
	::System::Collections::Generic::List_1<::System::Int32>* B5DF3203A8ABAE61; // 0xA0
	::System::Collections::Generic::HashSet_1<::System::UInt64>* FCEBA0136D47F753; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* BE3256DA2505E70D; // 0xB0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A5DCEBA8308C5D89; // 0xB8
	::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* F358426145A0F714; // 0xC0
	::System::Collections::Generic::List_1<::System::UInt64>* BC8A1028FC1DD9C6; // 0xC8
	::System::Int32 A9606881691AAC8A; // 0xD0
	::System::Boolean BC113D012068D235; // 0xD4
	::System::Boolean A5551584D0BDFBE3; // 0xD5
	::System::Boolean B20CB08BA6F8FBF4; // 0xD6
	::System::Boolean B369B8EB9D55FD21; // 0xD7
	::System::UInt64 B09561AAFBB398B1; // 0xD8
	::System::Int32 FF6EE7B3832DC59C; // 0xE0
	::System::Boolean FA8C370F7BB51E2D; // 0xE4
	::System::Boolean B184C6EF77A50D4C; // 0xE5
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::Entities::TabletopGameType FBD988C3B625C519; // 0xE8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523__CTOR_OFFSET))(this);
	}

	::System::Void E933F33C08844C8A(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E933F33C08844C8A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AD748A7B73384C4C(::System::Boolean A28AE8E25EF04884, ::System::Boolean E2B5881FE95E303E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_AD748A7B73384C4C_OFFSET))(this, A28AE8E25EF04884, E2B5881FE95E303E);
	}

	static ::System::Void E918B841BF3F24F5(::miHoYo::HYG::Entities::EntityManagerCore* E2A68BFF96216418, ::System::Collections::Generic::List_1<::System::UInt64>* A77D3D0F4FFC841E, ::System::UInt64 A84261C19D1FB119, ::System::Collections::Generic::HashSet_1<::System::UInt64>* B6E5EC0489535BEB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManagerCore*, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::UInt64, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E918B841BF3F24F5_OFFSET))(E2A68BFF96216418, A77D3D0F4FFC841E, A84261C19D1FB119, B6E5EC0489535BEB);
	}

	::System::Void E73FABDF3251FED3(::System::UInt64 FA77BD263AB65F76, ::System::Boolean EDDF889F994184E8, ::System::Int32 BE46892806C54176)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E73FABDF3251FED3_OFFSET))(this, FA77BD263AB65F76, EDDF889F994184E8, BE46892806C54176);
	}

	::System::Void BAB37CEAACC5A178()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_BAB37CEAACC5A178_OFFSET))(this);
	}

	::System::Void FE86114337F0939C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_FE86114337F0939C_OFFSET))(this);
	}

	::System::Void B09C6F3B06C34B95()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_B09C6F3B06C34B95_OFFSET))(this);
	}

	::System::Void F3E6FDD47A0458B9(::BB9C9644F2A6A822* B4FFE6585DCDE381, ::System::Int32 ECA37EE6E340211F, ::UnityEngine::Vector3 A12E581E1D05AAB4)
	{
		return ((::System::Void(*)(::PVOID, ::BB9C9644F2A6A822*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_F3E6FDD47A0458B9_OFFSET))(this, B4FFE6585DCDE381, ECA37EE6E340211F, A12E581E1D05AAB4);
	}

	::System::Void EBAB0BC7EDA06D0C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_EBAB0BC7EDA06D0C_OFFSET))(this);
	}

	::System::Void EBC12F1B91B8A0BB(::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_EBC12F1B91B8A0BB_OFFSET))(this, A28AE8E25EF04884);
	}

	::System::Void AC07185F57C75A03(::System::Collections::Generic::List_1<::System::Int32>* B4AF525E0A3D2FB0, ::System::Int32 FD7D84AA55D82130)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_AC07185F57C75A03_OFFSET))(this, B4AF525E0A3D2FB0, FD7D84AA55D82130);
	}

	::System::Void E6FB3E8263A4002D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E6FB3E8263A4002D_OFFSET))(this);
	}

	::System::Boolean ADCF96F6826BB188(::miHoYo::HYG::PlaneManager*& B10D4AF33AA929E1, ::miHoYo::HYG::Entities::EntityManager*& EB56C3E5DB836006)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlaneManager*&, ::miHoYo::HYG::Entities::EntityManager*&))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_ADCF96F6826BB188_OFFSET))(this, B10D4AF33AA929E1, EB56C3E5DB836006);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FF4301C9E4466BF7(::miHoYo::HYG::Entities::TabletopGameType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_FF4301C9E4466BF7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BE976D65D743C4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_BE976D65D743C4FA_OFFSET))(this);
	}

	::System::Void A6013147BDA68296(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A6013147BDA68296_OFFSET))(this, E35136D3F9C59332);
	}

	::System::Boolean F97D6419890A6148()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_F97D6419890A6148_OFFSET))(this);
	}

	::System::Void E4088C244EFBC942(::System::Collections::Generic::List_1<::System::Int32>* E9E26AFD8045BCAA, ::System::Int32 A66C015B056DF941)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E4088C244EFBC942_OFFSET))(this, E9E26AFD8045BCAA, A66C015B056DF941);
	}

	static ::System::Void BEA7330E096306DF(::System::Collections::Generic::List_1<::System::Int32>* EA51D01F68EE7704)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_BEA7330E096306DF_OFFSET))(EA51D01F68EE7704);
	}

	::System::Void EFDAD1433E92BEC2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_EFDAD1433E92BEC2_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void A8DF12A51C8E4DB4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A8DF12A51C8E4DB4_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::TabletopGameType AC7D263DBC9A1EA0()
	{
		return ((::miHoYo::HYG::Entities::TabletopGameType(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_AC7D263DBC9A1EA0_OFFSET))(this);
	}

	static ::System::Boolean A30924EC9C089D34()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A30924EC9C089D34_OFFSET))();
	}

	static ::System::Boolean A4813999DB016F6E(::UnityEngine::Vector3 F3120061F9AF4FBB, ::UnityEngine::Quaternion A50B4D66C97DEE1A, ::System::Collections::Generic::HashSet_1<::System::UInt64>* E1DF21F27E70F63A, ::System::UInt64& A84CF2C668841EDF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::UInt64&))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A4813999DB016F6E_OFFSET))(F3120061F9AF4FBB, A50B4D66C97DEE1A, E1DF21F27E70F63A, A84CF2C668841EDF);
	}

	::System::Void BB0D4DD2C7D9B975(::System::Collections::Generic::List_1<::System::Int32>* AECE13405AFB591E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_BB0D4DD2C7D9B975_OFFSET))(this, AECE13405AFB591E);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean E0D15CCD60A2360E(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64& EE4D73B9BD85B62B)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64&))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E0D15CCD60A2360E_OFFSET))(this, F9DDC8252BE69B4E, EE4D73B9BD85B62B);
	}

	::System::Boolean B65ED85773A72F51()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_B65ED85773A72F51_OFFSET))(this);
	}

	::System::Void FB81D8BFE9E4A4D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_FB81D8BFE9E4A4D4_OFFSET))(this);
	}

	::System::Void A9A15EE1B7742F82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A9A15EE1B7742F82_OFFSET))(this);
	}

	static ::System::Boolean AD4C26F3F3F4EAE9(::System::UInt64 A9C8CD25A32337AA, ::System::UInt64& FFD02C3754DD2B09)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::UInt64&))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_AD4C26F3F3F4EAE9_OFFSET))(A9C8CD25A32337AA, FFD02C3754DD2B09);
	}

	::System::Void FBBC852F4306837A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_FBBC852F4306837A_OFFSET))(this);
	}

	::System::Boolean B18BCC1D34891E7A(::miHoYo::HYG::Entities::Entity A76D6CA80E30FD20)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_B18BCC1D34891E7A_OFFSET))(this, A76D6CA80E30FD20);
	}

	::System::Boolean B789518927F0C21E(::miHoYo::HYG::Entities::EntityManagerCore* E2A68BFF96216418, ::System::Collections::Generic::HashSet_1<::System::UInt64>* F483B9E9D0B5942B, ::System::Collections::Generic::HashSet_1<::System::UInt64>* E6CE58603FBB86E3)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_B789518927F0C21E_OFFSET))(this, E2A68BFF96216418, F483B9E9D0B5942B, E6CE58603FBB86E3);
	}

	::miHoYo::HYG::Entities::Entity A7938F9A77B0FFC0()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A7938F9A77B0FFC0_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E0470710AC3729FE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E0470710AC3729FE_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt64 AE4C6CC582E5A30E()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_AE4C6CC582E5A30E_OFFSET))(this);
	}

	::System::Void F61803DAB1BF115B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_F61803DAB1BF115B_OFFSET))(this);
	}

	::System::Void E6E7C4B556684AB5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_E6E7C4B556684AB5_OFFSET))(this);
	}

	::System::Boolean A46B82EE081C3A75()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A46B82EE081C3A75_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean A61D7763B87215F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_A61D7763B87215F4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F73BD53A8C020DE7(::System::Int32 B2CFB7A201F97021)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F4DAB54DF3F4D523_F73BD53A8C020DE7_OFFSET))(this, B2CFB7A201F97021);
	}
};
