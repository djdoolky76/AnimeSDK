#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BB61263BBFA7D1EB.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/miHoYo/HYG/PickOpt.h"
#include "unitysdk/AD553D7E677D2219_B29CEE7766A7EF1D.h"
#include "unitysdk/AD553D7E677D2219_E276E6FA7877BEF1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"

class A505E9CADDACD75D;
class B5965ABF69BEAE50;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine::Pool { template <typename T> class ObjectPool_1; }
namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::Entities::Interaction { class TagButtonInfoData; }
namespace miHoYo::HYG::Entities::Interaction { class TagDetectorConfig; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define AD553D7E677D2219_A002BB9AE443C203_OFFSET UNITYSDK_OFFSET(0xCD86AF0)
#define AD553D7E677D2219_A026C856CA8AF35B_OFFSET UNITYSDK_OFFSET(0xCD86090)
#define AD553D7E677D2219_A16FC9B89163A80C_OFFSET UNITYSDK_OFFSET(0xCD86F20)
#define AD553D7E677D2219_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xCD876A0)
#define AD553D7E677D2219_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCD88470)
#define AD553D7E677D2219_A31FFEEF8AAC427C_OFFSET UNITYSDK_OFFSET(0xCD87F10)
#define AD553D7E677D2219_A33966E972D11A4B_OFFSET UNITYSDK_OFFSET(0xCD837A0)
#define AD553D7E677D2219_A362C2B1E5DCC9FC_OFFSET UNITYSDK_OFFSET(0xCD8B840)
#define AD553D7E677D2219_A42FDE6753255258_OFFSET UNITYSDK_OFFSET(0xCD85830)
#define AD553D7E677D2219_A63C1DBAF66C4ADF_OFFSET UNITYSDK_OFFSET(0xCD8A6D0)
#define AD553D7E677D2219_A6DE6727918C1C54_OFFSET UNITYSDK_OFFSET(0xCD83480)
#define AD553D7E677D2219_A988345AC0F3975D_OFFSET UNITYSDK_OFFSET(0xCD8D230)
#define AD553D7E677D2219_A991B327BB1D7E85_OFFSET UNITYSDK_OFFSET(0xCD8C670)
#define AD553D7E677D2219_AA6698EFF83C10DE_OFFSET UNITYSDK_OFFSET(0xCD87790)
#define AD553D7E677D2219_AAFDAFEFF237CBE0_OFFSET UNITYSDK_OFFSET(0xCD83EE0)
#define AD553D7E677D2219_ACC814878A11A88A_OFFSET UNITYSDK_OFFSET(0xCD921F0)
#define AD553D7E677D2219_ACF7CC45DF691D70_OFFSET UNITYSDK_OFFSET(0xCD8F890)
#define AD553D7E677D2219_AD046EDB0D5F635D_OFFSET UNITYSDK_OFFSET(0xCD8C920)
#define AD553D7E677D2219_AD98C6274FF4EA6A_OFFSET UNITYSDK_OFFSET(0xCD8CC50)
#define AD553D7E677D2219_AE7AB56646BFE5ED_OFFSET UNITYSDK_OFFSET(0xCD90E70)
#define AD553D7E677D2219_AF165B194CED10F0_OFFSET UNITYSDK_OFFSET(0xCD8FEC0)
#define AD553D7E677D2219_B04AF9EB6383ACF6_OFFSET UNITYSDK_OFFSET(0xCD84C90)
#define AD553D7E677D2219_B0A028DD223BA932_OFFSET UNITYSDK_OFFSET(0xCD8AA30)
#define AD553D7E677D2219_B19A07AF8B8BDA97_OFFSET UNITYSDK_OFFSET(0xCD874C0)
#define AD553D7E677D2219_B2350BA68D89C3B8_OFFSET UNITYSDK_OFFSET(0xCD84B40)
#define AD553D7E677D2219_B446B5F1F18E9FAA_OFFSET UNITYSDK_OFFSET(0xCD854C0)
#define AD553D7E677D2219_B4DAA0B3E59E767F_OFFSET UNITYSDK_OFFSET(0xCD85970)
#define AD553D7E677D2219_B55F657FC355780F_OFFSET UNITYSDK_OFFSET(0xCD8DED0)
#define AD553D7E677D2219_B6406635CB9BCD06_OFFSET UNITYSDK_OFFSET(0xCD82E60)
#define AD553D7E677D2219_B6AE2FE5DB86692C_OFFSET UNITYSDK_OFFSET(0xCD85AC0)
#define AD553D7E677D2219_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCD865B0)
#define AD553D7E677D2219_B7D9639A75BB2405_OFFSET UNITYSDK_OFFSET(0xCD8A570)
#define AD553D7E677D2219_B904B68F4B841D9B_OFFSET UNITYSDK_OFFSET(0xCD85340)
#define AD553D7E677D2219_B979018FD7154885_OFFSET UNITYSDK_OFFSET(0xCD846D0)
#define AD553D7E677D2219_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xCD86080)
#define AD553D7E677D2219_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xCD8CD10)
#define AD553D7E677D2219_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xCD881D0)
#define AD553D7E677D2219_BD7BB1D468F1210F_OFFSET UNITYSDK_OFFSET(0xCD876B0)
#define AD553D7E677D2219_BE80070C5E04AD25_OFFSET UNITYSDK_OFFSET(0xCD91570)
#define AD553D7E677D2219_BEA8EE750DE6A566_OFFSET UNITYSDK_OFFSET(0xCD8AC60)
#define AD553D7E677D2219_E0241737DB634F92_OFFSET UNITYSDK_OFFSET(0xCD84E40)
#define AD553D7E677D2219_E0F5D148AC8B4A57_OFFSET UNITYSDK_OFFSET(0xCD8BAF0)
#define AD553D7E677D2219_E11915E5872CB19E_OFFSET UNITYSDK_OFFSET(0xCD8D280)
#define AD553D7E677D2219_E1E05B2795EEF769_OFFSET UNITYSDK_OFFSET(0xCD8ED10)
#define AD553D7E677D2219_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xCD8D360)
#define AD553D7E677D2219_E372DE518AAEA462_OFFSET UNITYSDK_OFFSET(0xCD92060)
#define AD553D7E677D2219_E38B5DE9E08CD69C_OFFSET UNITYSDK_OFFSET(0xCD8B930)
#define AD553D7E677D2219_E43D1C54C69A8C7F_OFFSET UNITYSDK_OFFSET(0xCD88280)
#define AD553D7E677D2219_E4C2AF38FADCCC2D_OFFSET UNITYSDK_OFFSET(0xCD8A240)
#define AD553D7E677D2219_E577AEEB173EE6AE_OFFSET UNITYSDK_OFFSET(0xCD90D20)
#define AD553D7E677D2219_E57C46A90261C697_OFFSET UNITYSDK_OFFSET(0xCD83560)
#define AD553D7E677D2219_E77774C104E79188_OFFSET UNITYSDK_OFFSET(0xCD8D370)
#define AD553D7E677D2219_E7CC29EE12B71D56_OFFSET UNITYSDK_OFFSET(0xCD92240)
#define AD553D7E677D2219_E8546C0B4433094D_OFFSET UNITYSDK_OFFSET(0xCD85240)
#define AD553D7E677D2219_E98E421317FBA261_OFFSET UNITYSDK_OFFSET(0xCD82CD0)
#define AD553D7E677D2219_E9A8836383DDE98D_OFFSET UNITYSDK_OFFSET(0xCD84390)
#define AD553D7E677D2219_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCD8C680)
#define AD553D7E677D2219_EAC6D0B5E6433FB4_OFFSET UNITYSDK_OFFSET(0xCD88480)
#define AD553D7E677D2219_EC19A5A5F3F5BF00_OFFSET UNITYSDK_OFFSET(0xCD91E70)
#define AD553D7E677D2219_EDE8439FAA7EC369_OFFSET UNITYSDK_OFFSET(0xCD8CFF0)
#define AD553D7E677D2219_EE1C65DDD944D005_OFFSET UNITYSDK_OFFSET(0xCD841A0)
#define AD553D7E677D2219_EE286CA6BB00C277_OFFSET UNITYSDK_OFFSET(0xCD8D5E0)
#define AD553D7E677D2219_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCD84F50)
#define AD553D7E677D2219_F047058AF99E8EDE_OFFSET UNITYSDK_OFFSET(0xCD82DA0)
#define AD553D7E677D2219_F07BB2B6C90F0196_OFFSET UNITYSDK_OFFSET(0xCD8A3E0)
#define AD553D7E677D2219_F0C52860F3822B12_OFFSET UNITYSDK_OFFSET(0xCD886C0)
#define AD553D7E677D2219_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xCD90100)
#define AD553D7E677D2219_F3507BFD05A0AD2F_OFFSET UNITYSDK_OFFSET(0xCD85FA0)
#define AD553D7E677D2219_F38254C8D9DAE83D_OFFSET UNITYSDK_OFFSET(0xCD87780)
#define AD553D7E677D2219_F53650F179E8D741_OFFSET UNITYSDK_OFFSET(0xCD8BC80)
#define AD553D7E677D2219_F5B95539B68A3D38_OFFSET UNITYSDK_OFFSET(0xCD82E50)
#define AD553D7E677D2219_F77EAEF3521C4070_OFFSET UNITYSDK_OFFSET(0xCD921E0)
#define AD553D7E677D2219_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xCD84A80)
#define AD553D7E677D2219_F9EB5064DD3B25C1_OFFSET UNITYSDK_OFFSET(0xCD862A0)
#define AD553D7E677D2219_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCD865C0)
#define AD553D7E677D2219_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCD82CC0)
#define AD553D7E677D2219_FB3BE581FE43D52D_OFFSET UNITYSDK_OFFSET(0xCD86F30)
#define AD553D7E677D2219_FB44664CCF498A65_OFFSET UNITYSDK_OFFSET(0xCD84780)
#define AD553D7E677D2219_FC3384A567B273B0_OFFSET UNITYSDK_OFFSET(0xCD8F000)
#define AD553D7E677D2219_FC498A0B003E706F_OFFSET UNITYSDK_OFFSET(0xCD86C70)
#define AD553D7E677D2219_FED28122F5FA5C71_OFFSET UNITYSDK_OFFSET(0xCD91AB0)
#define AD553D7E677D2219_FED81AFE4EEFCECE_OFFSET UNITYSDK_OFFSET(0xCD83FF0)
#define AD553D7E677D2219_FF28814D760E28BD_OFFSET UNITYSDK_OFFSET(0xCD85DD0)
#define AD553D7E677D2219_FF789C507610F7D9_OFFSET UNITYSDK_OFFSET(0xCD8FFF0)
#define AD553D7E677D2219__CCTOR_OFFSET UNITYSDK_OFFSET(0xCD8CA30)
#define AD553D7E677D2219__CTOR_OFFSET UNITYSDK_OFFSET(0xCD8E550)

inline static constexpr unsigned int AD553D7E677D2219_TypeDefinitionIndex = 16219;

class AD553D7E677D2219 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::UnityEngine::Pool::ObjectPool_1<::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*>** StaticGet_F1EB8E5C741FAD53()
	{
		return (::UnityEngine::Pool::ObjectPool_1<::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*>**)Il2CppClass::FromTypeDefinitionIndex(AD553D7E677D2219_TypeDefinitionIndex)->GetStaticField(0x102A0, 2);
	}
	static ::System::Comparison_1<::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Single>>** StaticGet_FB2C89B4E1CFCE79()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Single>>**)Il2CppClass::FromTypeDefinitionIndex(AD553D7E677D2219_TypeDefinitionIndex)->GetStaticField(0x102A8, 2);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>>** StaticGet_E4A5FA8AD82FC3D7()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>>**)Il2CppClass::FromTypeDefinitionIndex(AD553D7E677D2219_TypeDefinitionIndex)->GetStaticField(0x102B0, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_B754B7BB9243BAEE()
	{
		return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(AD553D7E677D2219_TypeDefinitionIndex)->GetStaticField(0x102B8, 2);
	}
	// static const ::System::Int32 B5DC829AB1529B1E = 0x3; // 0x0
	// static const ::System::Single A7F3CE65F9ADA3E3; // 0x0
	// static const ::System::Single F0CA11ECDEE74FC0; // 0x0
	// static const ::System::Single B9CA38D51D473DF0; // 0x0
	// static const ::System::Single BD1D05118C47BC50; // 0x0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* F9486EC4C80BCD89; // 0x58
	::A505E9CADDACD75D* F4FFD61F85276C0B; // 0x60
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>* F00F0EE12C384D6F; // 0x68
	::System::Collections::Generic::List_1<::System::Object*>* F32A5D55A909D44D; // 0x70
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>* AE4A09EFD0D35534; // 0x78
	::BB61263BBFA7D1EB BDF170DA15812413; // 0x80
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64>* BEC677DC149876CF; // 0xA0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*>* E0EDFDB89667BA78; // 0xA8
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BE8C5892318EEBB9; // 0xB0
	::System::Collections::Generic::List_1<::System::Object*>* F2C7B2FEC5BEA2AC; // 0xB8
	::miHoYo::HYG::Entities::LCStateManager* FAB3DC2C4EAA7085; // 0xC0
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>>* A8AEED70198DEBE7; // 0xC8
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Interaction::TagButtonInfoData*>* AC24AA6B715525AD; // 0xD0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action*>* E86B2252C03235BB; // 0xD8
	::B5965ABF69BEAE50* AB623F9B31D5BD47; // 0xE0
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::ButtonPressedInfo>* A37016B7162B61E2; // 0xE8
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64>* B19426F895036EF2; // 0xF0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* B48C6F75BBA94848; // 0xF8
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Single>>* EC575039F3EE0BE1; // 0x100
	::System::Collections::Generic::List_1<::System::Object*>* B4F4DE9B239A00BC; // 0x108
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* A71D864A445EFFA0; // 0x110
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::ValueTuple_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single, ::System::UInt64>>* E53DB7922FE31D9C; // 0x118
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B9979ED769A63DE0; // 0x120
	::System::Action* E2ADE9A28054BF8A; // 0x128
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B37912E68006793D; // 0x130
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Int32>>* E412291825FF707A; // 0x138
	::System::Collections::Generic::HashSet_1<::System::UInt64>* E5DF6D8C9574C336; // 0x140
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A4545ED7BD22B529; // 0x148
	::miHoYo::HYG::Entities::ButtonPressedInfo F2D0B9E33EBF85E4; // 0x150
	::F205E1D8E22DFDE7 B72C7921C70C40FE; // 0x170
	::System::Single F5C98ED3F4E8D66B; // 0x174
	::System::Int32 FD6177934A553B80; // 0x178
	::System::Int32 F1A276E8032B6FA2; // 0x17C
	::UnityEngine::Vector3 A28ECB6DEAE7249C; // 0x180
	::F205E1D8E22DFDE7 E6B98027340A3047; // 0x18C
	::System::Boolean F5B62B0A7E6B6DC1; // 0x190
	::System::Boolean E2B27EF7F3978249; // 0x191

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AD553D7E677D2219__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219__CTOR_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FA5239CF636D2EA7_OFFSET))(this);
	}

	static ::System::Boolean E98E421317FBA261(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E98E421317FBA261_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Int32 F047058AF99E8EDE(::System::Single E73BCB5740857E1A)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F047058AF99E8EDE_OFFSET))(E73BCB5740857E1A);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* F5B95539B68A3D38()
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F5B95539B68A3D38_OFFSET))(this);
	}

	::System::Void B6406635CB9BCD06()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B6406635CB9BCD06_OFFSET))(this);
	}

	::System::Void A33966E972D11A4B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A33966E972D11A4B_OFFSET))(this);
	}

	::System::Void B979018FD7154885(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B979018FD7154885_OFFSET))(this, B7B77F0EC0979E37);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F91268519BA475D1_OFFSET))(this);
	}

	::System::Boolean E0241737DB634F92(::Proto::PlayerOpType E731802394904601, ::miHoYo::HYG::Entities::Entity BD04136AC50B9D23)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerOpType, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E0241737DB634F92_OFFSET))(this, E731802394904601, BD04136AC50B9D23);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E8546C0B4433094D()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E8546C0B4433094D_OFFSET))(this);
	}

	::System::Void B04AF9EB6383ACF6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B04AF9EB6383ACF6_OFFSET))(this);
	}

	::System::Void B904B68F4B841D9B(::AD553D7E677D2219_E276E6FA7877BEF1& BE93814D254807D7, ::System::UInt64& EDBD55BBF5CB51C6, ::miHoYo::HYG::PickOpt B323393D15BDB589)
	{
		return ((::System::Void(*)(::PVOID, ::AD553D7E677D2219_E276E6FA7877BEF1&, ::System::UInt64&, ::miHoYo::HYG::PickOpt))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B904B68F4B841D9B_OFFSET))(this, BE93814D254807D7, EDBD55BBF5CB51C6, B323393D15BDB589);
	}

	::System::Boolean A42FDE6753255258()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A42FDE6753255258_OFFSET))(this);
	}

	::System::Void B4DAA0B3E59E767F(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B4DAA0B3E59E767F_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void B6AE2FE5DB86692C(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B6AE2FE5DB86692C_OFFSET))(this, B7B77F0EC0979E37);
	}

	static ::System::Single FF28814D760E28BD(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Single(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FF28814D760E28BD_OFFSET))(AF861BD530DB4C30);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A026C856CA8AF35B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A026C856CA8AF35B_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean A002BB9AE443C203(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag& AEC9E711AED21035, ::System::Single& FB82117D9E36A4FE, ::System::UInt64& FD246038B99CD195)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag&, ::System::Single&, ::System::UInt64&))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A002BB9AE443C203_OFFSET))(this, AF861BD530DB4C30, AEC9E711AED21035, FB82117D9E36A4FE, FD246038B99CD195);
	}

	::System::Void A16FC9B89163A80C(::A505E9CADDACD75D* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::A505E9CADDACD75D*))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A16FC9B89163A80C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean FB3BE581FE43D52D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 F4B112C81ED4BFAF, ::UnityEngine::Vector3 EE30E6058919368A, ::miHoYo::HYG::Entities::Interaction::TagDetectorConfig* F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::Interaction::TagDetectorConfig*))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FB3BE581FE43D52D_OFFSET))(this, EE32B1CCBFAD5A5B, F4B112C81ED4BFAF, EE30E6058919368A, F060E33C3417F783);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void BD7BB1D468F1210F(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_BD7BB1D468F1210F_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E9A8836383DDE98D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E9A8836383DDE98D_OFFSET))(this);
	}

	::System::Void F38254C8D9DAE83D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F38254C8D9DAE83D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F9EB5064DD3B25C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F9EB5064DD3B25C1_OFFSET))(this);
	}

	::System::Void AA6698EFF83C10DE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_AA6698EFF83C10DE_OFFSET))(this);
	}

	static ::System::Boolean A31FFEEF8AAC427C(::AD553D7E677D2219_B29CEE7766A7EF1D E441F0D4C9D0A287, ::AD553D7E677D2219_B29CEE7766A7EF1D E8EE855F8FC58C4C)
	{
		return ((::System::Boolean(*)(::AD553D7E677D2219_B29CEE7766A7EF1D, ::AD553D7E677D2219_B29CEE7766A7EF1D))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A31FFEEF8AAC427C_OFFSET))(E441F0D4C9D0A287, E8EE855F8FC58C4C);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void A6DE6727918C1C54()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A6DE6727918C1C54_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void EAC6D0B5E6433FB4(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_EAC6D0B5E6433FB4_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F0C52860F3822B12(::System::Boolean A8AA7F54DAF592A6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F0C52860F3822B12_OFFSET))(this, A8AA7F54DAF592A6);
	}

	::System::Void BEA8EE750DE6A566(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_BEA8EE750DE6A566_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B446B5F1F18E9FAA(::AD553D7E677D2219_E276E6FA7877BEF1 BE93814D254807D7)
	{
		return ((::System::Void(*)(::PVOID, ::AD553D7E677D2219_E276E6FA7877BEF1))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B446B5F1F18E9FAA_OFFSET))(this, BE93814D254807D7);
	}

	::System::Boolean E0F5D148AC8B4A57()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E0F5D148AC8B4A57_OFFSET))(this);
	}

	::System::Void F53650F179E8D741(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F53650F179E8D741_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::A505E9CADDACD75D* A991B327BB1D7E85()
	{
		return ((::A505E9CADDACD75D*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A991B327BB1D7E85_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void AD046EDB0D5F635D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_AD046EDB0D5F635D_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action* E38B5DE9E08CD69C(::System::UInt64 B3AFD7874594DE33, ::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99)
	{
		return ((::System::Action*(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E38B5DE9E08CD69C_OFFSET))(this, B3AFD7874594DE33, F59F0E2EF38A0F99);
	}

	::System::Void AD98C6274FF4EA6A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_AD98C6274FF4EA6A_OFFSET))(this);
	}

	::System::Void E43D1C54C69A8C7F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E43D1C54C69A8C7F_OFFSET))(this);
	}

	static ::System::Boolean E4C2AF38FADCCC2D(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E4C2AF38FADCCC2D_OFFSET))(AF861BD530DB4C30);
	}

	::miHoYo::HYG::Entities::Interaction::TagButtonInfoData* B7D9639A75BB2405(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::Entities::Interaction::TagButtonInfoData*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B7D9639A75BB2405_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AD553D7E677D2219_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void EDE8439FAA7EC369(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_EDE8439FAA7EC369_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::ButtonPressedInfo>* A988345AC0F3975D()
	{
		return ((::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::ButtonPressedInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A988345AC0F3975D_OFFSET))(this);
	}

	::System::Void E57C46A90261C697()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E57C46A90261C697_OFFSET))(this);
	}

	::System::Void E11915E5872CB19E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E11915E5872CB19E_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void E77774C104E79188(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E77774C104E79188_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean A362C2B1E5DCC9FC(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A362C2B1E5DCC9FC_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void B0A028DD223BA932(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::System::UInt64 B3AFD7874594DE33, ::System::String* A8A197DAD8AEDAB7, ::System::Boolean A578AA9C3C16B253, ::System::Boolean F1510031D663E547, ::System::Int32 EFCF8273EDED17B3, ::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96, ::miHoYo::HYG::PickOpt B323393D15BDB589, ::System::UInt32 EA5FC88FE82C55B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::miHoYo::HYG::InteractionManager_InteractShowType, ::miHoYo::HYG::PickOpt, ::System::UInt32))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B0A028DD223BA932_OFFSET))(this, F59F0E2EF38A0F99, B3AFD7874594DE33, A8A197DAD8AEDAB7, A578AA9C3C16B253, F1510031D663E547, EFCF8273EDED17B3, BCCE428E3DB09F96, B323393D15BDB589, EA5FC88FE82C55B5);
	}

	::System::Void EE286CA6BB00C277(::UnityEngine::Vector3 EE30E6058919368A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AD553D7E677D2219_EE286CA6BB00C277_OFFSET))(this, EE30E6058919368A);
	}

	::System::Void FC3384A567B273B0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FC3384A567B273B0_OFFSET))(this);
	}

	::System::Void AAFDAFEFF237CBE0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_AAFDAFEFF237CBE0_OFFSET))(this);
	}

	static ::System::Boolean B19A07AF8B8BDA97(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector2 A6192ED9E9F362A3)
	{
		return ((::System::Boolean(*)(::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B19A07AF8B8BDA97_OFFSET))(F94EBBF50F4E7D67, A6192ED9E9F362A3);
	}

	::System::Void FB44664CCF498A65()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FB44664CCF498A65_OFFSET))(this);
	}

	::System::Boolean AF165B194CED10F0(::miHoYo::HYG::Entities::Entity BD04136AC50B9D23, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_AF165B194CED10F0_OFFSET))(this, BD04136AC50B9D23, B6A9DB77EEDF49CF);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void EE1C65DDD944D005(::AD553D7E677D2219_E276E6FA7877BEF1 F00A40F22D6467C5, ::miHoYo::HYG::PickOpt B323393D15BDB589, ::System::UInt64 EDBD55BBF5CB51C6)
	{
		return ((::System::Void(*)(::PVOID, ::AD553D7E677D2219_E276E6FA7877BEF1, ::miHoYo::HYG::PickOpt, ::System::UInt64))((::PBYTE)hIl2Cpp + AD553D7E677D2219_EE1C65DDD944D005_OFFSET))(this, F00A40F22D6467C5, B323393D15BDB589, EDBD55BBF5CB51C6);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag FC498A0B003E706F(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FC498A0B003E706F_OFFSET))(AF861BD530DB4C30);
	}

	::System::Void EC19A5A5F3F5BF00(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + AD553D7E677D2219_EC19A5A5F3F5BF00_OFFSET))(this, A729875DF9D84702, AF861BD530DB4C30, F9DDC8252BE69B4E);
	}

	::System::Boolean A63C1DBAF66C4ADF(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::UInt64& EDBD55BBF5CB51C6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64&))((::PBYTE)hIl2Cpp + AD553D7E677D2219_A63C1DBAF66C4ADF_OFFSET))(this, AF861BD530DB4C30, EDBD55BBF5CB51C6);
	}

	static ::System::Boolean F3507BFD05A0AD2F(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::Interaction::TagDetectorConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Interaction::TagDetectorConfig*&))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F3507BFD05A0AD2F_OFFSET))(AF861BD530DB4C30, F060E33C3417F783);
	}

	::System::Void FED28122F5FA5C71(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FED28122F5FA5C71_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BE80070C5E04AD25()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_BE80070C5E04AD25_OFFSET))(this);
	}

	::System::Void E1E05B2795EEF769(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::AD553D7E677D2219_B29CEE7766A7EF1D E441F0D4C9D0A287)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::AD553D7E677D2219_B29CEE7766A7EF1D))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E1E05B2795EEF769_OFFSET))(this, AF861BD530DB4C30, E441F0D4C9D0A287);
	}

	::System::Boolean E577AEEB173EE6AE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E577AEEB173EE6AE_OFFSET))(this);
	}

	::System::Void E372DE518AAEA462(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E372DE518AAEA462_OFFSET))(this, F59F0E2EF38A0F99);
	}

	::System::Boolean F77EAEF3521C4070()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F77EAEF3521C4070_OFFSET))(this);
	}

	::System::Boolean FF789C507610F7D9(::Proto::PlayerOpType E731802394904601, ::miHoYo::HYG::Entities::Entity BD04136AC50B9D23)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerOpType, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FF789C507610F7D9_OFFSET))(this, E731802394904601, BD04136AC50B9D23);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::ButtonPressedInfo> ACC814878A11A88A()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::ButtonPressedInfo>(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_ACC814878A11A88A_OFFSET))(this);
	}

	::System::Void B2350BA68D89C3B8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B2350BA68D89C3B8_OFFSET))(this);
	}

	::System::Void E7CC29EE12B71D56()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E7CC29EE12B71D56_OFFSET))(this);
	}

	::System::Action* FED81AFE4EEFCECE(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Action*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + AD553D7E677D2219_FED81AFE4EEFCECE_OFFSET))(this, EE32B1CCBFAD5A5B, AF861BD530DB4C30, F9DDC8252BE69B4E);
	}

	::System::Void B55F657FC355780F(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AD553D7E677D2219_B55F657FC355780F_OFFSET))(this, E137857F053F828C);
	}

	::System::Void AE7AB56646BFE5ED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_AE7AB56646BFE5ED_OFFSET))(this);
	}

	::System::Void F07BB2B6C90F0196(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD553D7E677D2219_F07BB2B6C90F0196_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Boolean ACF7CC45DF691D70(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single E73BCB5740857E1A, ::miHoYo::HYG::Entities::Entity& A196DE913B4539E4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + AD553D7E677D2219_ACF7CC45DF691D70_OFFSET))(this, EE32B1CCBFAD5A5B, E73BCB5740857E1A, A196DE913B4539E4);
	}
};
