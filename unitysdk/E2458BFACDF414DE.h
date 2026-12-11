#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACAB72842448B975.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/A90ED504D3E35B10.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class PhotoClientLocalDeleteNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define E2458BFACDF414DE_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8E5B0E0)
#define E2458BFACDF414DE_A0C7A0D6578CE15C_OFFSET UNITYSDK_OFFSET(0x8E585C0)
#define E2458BFACDF414DE_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8E56DD0)
#define E2458BFACDF414DE_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0x8E5B0D0)
#define E2458BFACDF414DE_A2153DC7B89EA4B2_OFFSET UNITYSDK_OFFSET(0x8E5A0E0)
#define E2458BFACDF414DE_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8E5B0F0)
#define E2458BFACDF414DE_A483B8FDE2B611CB_OFFSET UNITYSDK_OFFSET(0x8E58E80)
#define E2458BFACDF414DE_A587351107CD9B3E_OFFSET UNITYSDK_OFFSET(0x8E5A330)
#define E2458BFACDF414DE_A7F5326F0FDF437E_OFFSET UNITYSDK_OFFSET(0x8E57480)
#define E2458BFACDF414DE_AB07D7C11D7551EF_OFFSET UNITYSDK_OFFSET(0x8E5AF60)
#define E2458BFACDF414DE_AD29177C636BC7A8_OFFSET UNITYSDK_OFFSET(0x8E5A5A0)
#define E2458BFACDF414DE_AF2757DCF9A38B48_OFFSET UNITYSDK_OFFSET(0x8E57000)
#define E2458BFACDF414DE_B26DF696604A0D22_OFFSET UNITYSDK_OFFSET(0x8E57FF0)
#define E2458BFACDF414DE_B37957C4EDA1A0A6_OFFSET UNITYSDK_OFFSET(0x8E57EC0)
#define E2458BFACDF414DE_B41499CEED601F5B_OFFSET UNITYSDK_OFFSET(0x8E5AC60)
#define E2458BFACDF414DE_B6094DA94E68CC7B_OFFSET UNITYSDK_OFFSET(0x8E5B030)
#define E2458BFACDF414DE_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8E5C530)
#define E2458BFACDF414DE_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x8E58330)
#define E2458BFACDF414DE_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8E58A50)
#define E2458BFACDF414DE_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0x8E5A6B0)
#define E2458BFACDF414DE_BE75FABD61385650_OFFSET UNITYSDK_OFFSET(0x8E59FC0)
#define E2458BFACDF414DE_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8E5A6A0)
#define E2458BFACDF414DE_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x8E59D90)
#define E2458BFACDF414DE_BF59BE561A377AC2_OFFSET UNITYSDK_OFFSET(0x8E590D0)
#define E2458BFACDF414DE_E086B9C0EB65A634_OFFSET UNITYSDK_OFFSET(0x8E58420)
#define E2458BFACDF414DE_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0x8E57EB0)
#define E2458BFACDF414DE_E586B60ADA0183BB_OFFSET UNITYSDK_OFFSET(0x8E57630)
#define E2458BFACDF414DE_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8E5A590)
#define E2458BFACDF414DE_E6912FB9E5260705_OFFSET UNITYSDK_OFFSET(0x8E57920)
#define E2458BFACDF414DE_E7CA6ED0B3AD000D_OFFSET UNITYSDK_OFFSET(0x8E57FE0)
#define E2458BFACDF414DE_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8E59190)
#define E2458BFACDF414DE_E884FF38C4E75B58_1_OFFSET UNITYSDK_OFFSET(0x8E5ADB0)
#define E2458BFACDF414DE_E884FF38C4E75B58_OFFSET UNITYSDK_OFFSET(0x8E5AD00)
#define E2458BFACDF414DE_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8E5B4A0)
#define E2458BFACDF414DE_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8E57B80)
#define E2458BFACDF414DE_EEDF70372CB2EA5D_OFFSET UNITYSDK_OFFSET(0x8E57520)
#define E2458BFACDF414DE_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8E59B90)
#define E2458BFACDF414DE_F11657CAD0A82A3A_OFFSET UNITYSDK_OFFSET(0x8E5A8A0)
#define E2458BFACDF414DE_F608064AFE0A2C1E_OFFSET UNITYSDK_OFFSET(0x8E58CA0)
#define E2458BFACDF414DE_F88936EBEBFAC5A7_OFFSET UNITYSDK_OFFSET(0x8E5A190)
#define E2458BFACDF414DE_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0x8E588B0)
#define E2458BFACDF414DE_FA2CE59210092A3F_OFFSET UNITYSDK_OFFSET(0x8E5C170)
#define E2458BFACDF414DE_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8E5B100)
#define E2458BFACDF414DE_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x8E5A320)
#define E2458BFACDF414DE_FA688025DC545F74_OFFSET UNITYSDK_OFFSET(0x8E57E10)
#define E2458BFACDF414DE_FAF6C66486B95420_OFFSET UNITYSDK_OFFSET(0x8E58360)
#define E2458BFACDF414DE_FDF430067176A1D1_OFFSET UNITYSDK_OFFSET(0x8E581C0)
#define E2458BFACDF414DE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E5A660)
#define E2458BFACDF414DE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E58A60)

inline static constexpr unsigned int E2458BFACDF414DE_TypeDefinitionIndex = 21538;

class E2458BFACDF414DE : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_EDF08D647E7F7AA3()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(E2458BFACDF414DE_TypeDefinitionIndex)->GetStaticField(0x7DA8, 2);
	}
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E2458BFACDF414DE_TypeDefinitionIndex)->GetStaticField(0x64C8, 1);
	}
	::System::Collections::Generic::HashSet_1<::System::UInt64>* ACFC58746F8E9783; // 0x58
	::System::Collections::Generic::List_1<::System::UInt64>* FB2CAAAF9D0C3F04; // 0x60
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A6C2CCF2378897AB; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ACAB72842448B975>* E4EF0891E43EE021; // 0x70
	::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* BF23A142F89C583B; // 0x78
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData BE5ED6ACEDD365B4; // 0x80
	::System::Collections::Generic::List_1<::System::String*>* BB47FAAF82CAF3D6; // 0x100
	::System::Single E77069E60EEE5D4C; // 0x108
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BEF0ED7B1672B9CF; // 0x10C
	::System::Int32 E8482BD0A083662E; // 0x110
	::System::Boolean E2C82668131F3A81; // 0x114
	::System::Boolean F958E4DF8BDFC235; // 0x115
	::System::Boolean FC1D784C9CBAB459; // 0x116
	::System::Boolean A91F281F0D500687; // 0x117
	::System::Boolean AC061B68A028CFC9; // 0x118
	::System::Byte _padding0[0x3];
	::System::Int32 FA25C7A5A76EAE14; // 0x11C
	::System::UInt32 FFE006310E0681EA; // 0x120
	::System::Int32 A7D5C5220ADEA1C5; // 0x124
	::System::Single AB921DA3A16D4023; // 0x128
	::System::Int32 E4063BE831DE2AC4; // 0x12C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E2458BFACDF414DE__CCTOR_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void AF2757DCF9A38B48(::Proto::PhotoClientLocalDeleteNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PhotoClientLocalDeleteNotify*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_AF2757DCF9A38B48_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EEDF70372CB2EA5D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_EEDF70372CB2EA5D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E586B60ADA0183BB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E586B60ADA0183BB_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_EA738FEEACA41080_OFFSET))(this);
	}

	static ::System::Boolean FA688025DC545F74()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E2458BFACDF414DE_FA688025DC545F74_OFFSET))();
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void B37957C4EDA1A0A6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_B37957C4EDA1A0A6_OFFSET))(this);
	}

	::System::Void E6912FB9E5260705(::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* FEB7AD6962F2D30C, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::String*>* FE0810B1074BD53E, ::System::Action_2<::System::Int32, ::System::Int32>* F45EAC528E3AF57F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>*, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::String*>*, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E6912FB9E5260705_OFFSET))(this, FEB7AD6962F2D30C, FE0810B1074BD53E, F45EAC528E3AF57F);
	}

	::System::Boolean E7CA6ED0B3AD000D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E7CA6ED0B3AD000D_OFFSET))(this);
	}

	::System::Void B26DF696604A0D22()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_B26DF696604A0D22_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void FAF6C66486B95420()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_FAF6C66486B95420_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_F91268519BA475D1_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F608064AFE0A2C1E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_F608064AFE0A2C1E_OFFSET))(this);
	}

	::System::Int32 A483B8FDE2B611CB(::miHoYo::HYG::Entities::Entity AF2799F82F2059DB)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A483B8FDE2B611CB_OFFSET))(this, AF2799F82F2059DB);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E086B9C0EB65A634()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E086B9C0EB65A634_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_F00CF66FC58DE2E8_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E2458BFACDF414DE_BF237D71814E0515_OFFSET))();
	}

	::System::Void BE75FABD61385650(::System::Object* A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_BE75FABD61385650_OFFSET))(this, A4B9D9E250027540);
	}

	::System::Void A2153DC7B89EA4B2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A2153DC7B89EA4B2_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Boolean A587351107CD9B3E(::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* FEB7AD6962F2D30C, ::System::UInt32 FFE006310E0681EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A587351107CD9B3E_OFFSET))(this, FEB7AD6962F2D30C, FFE006310E0681EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F88936EBEBFAC5A7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_F88936EBEBFAC5A7_OFFSET))(this);
	}

	::System::Void AD29177C636BC7A8(::System::Int32 AD338D9B0DC11361, ::System::Int32 BE38435C8B83D019)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_AD29177C636BC7A8_OFFSET))(this, AD338D9B0DC11361, BE38435C8B83D019);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A0C7A0D6578CE15C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A0C7A0D6578CE15C_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Boolean F11657CAD0A82A3A(::A90ED504D3E35B10& B513ADC307DAE439)
	{
		return ((::System::Boolean(*)(::PVOID, ::A90ED504D3E35B10&))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_F11657CAD0A82A3A_OFFSET))(this, B513ADC307DAE439);
	}

	::System::Void A7F5326F0FDF437E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A7F5326F0FDF437E_OFFSET))(this);
	}

	::System::Void B41499CEED601F5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_B41499CEED601F5B_OFFSET))(this);
	}

	::System::Void FDF430067176A1D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_FDF430067176A1D1_OFFSET))(this);
	}

	::System::Void E884FF38C4E75B58(::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* FEB7AD6962F2D30C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E884FF38C4E75B58_OFFSET))(this, FEB7AD6962F2D30C);
	}

	::System::Void E884FF38C4E75B58_1(::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* FEB7AD6962F2D30C, ::System::UInt32 FFE006310E0681EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E884FF38C4E75B58_1_OFFSET))(this, FEB7AD6962F2D30C, FFE006310E0681EA);
	}

	::System::Void AB07D7C11D7551EF(::System::Boolean B8B3571EA2FFCAE4, ::System::Single BA481957B1FDB66A, ::System::Single B8D00553EE1DEA48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_AB07D7C11D7551EF_OFFSET))(this, B8B3571EA2FFCAE4, BA481957B1FDB66A, B8D00553EE1DEA48);
	}

	::System::Void B6094DA94E68CC7B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_B6094DA94E68CC7B_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A1870854C490F41B_OFFSET))(this);
	}

	::System::Boolean BF59BE561A377AC2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_BF59BE561A377AC2_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void FA2CE59210092A3F(::System::Int32 E767592AD52FC353, ::System::Boolean B43ACA30C7AD4716, ::System::String* A09A51A467D3784E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_FA2CE59210092A3F_OFFSET))(this, E767592AD52FC353, B43ACA30C7AD4716, A09A51A467D3784E);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
