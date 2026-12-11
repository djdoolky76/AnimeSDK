#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TrackingDataSourceType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_UIEditSceneType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/BlueprintDomain.h"
#include "unitysdk/miHoYo/HYG/BlueprintOwnState.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class DeleteNewBlueprintRsp; }
namespace Proto { class EntityData; }
namespace Proto { class FetchCopiedNewBlueprintRsp; }
namespace Proto { class FetchNewBlueprintRsp; }
namespace Proto { class NewBlueprintData; }
namespace Proto { class NewBlueprintReviewInfo; }
namespace Proto { class NewBlueprintStatData; }
namespace Proto { class PlayerNewBlueprintNotify; }
namespace Proto { class QueryNewBlueprintStatRsp; }
namespace Proto { class RenameNewBlueprintRsp; }
namespace Proto { class StoreNewBlueprintRsp; }
namespace Proto { class SyncNewBlueprintNotify; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class BlueprintPreviewHelper; }
namespace miHoYo::HYG { class TrackingData; }
namespace miHoYo::HYG::Album { class BlueprintCoverPhoto; }
namespace miHoYo::HYG::Localization { class LocalizationString; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeEICEntityEditCtrl; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeEICEntityEditHandler; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define FFAFD74660A32DA1_A07F371BFA9D88C8_OFFSET UNITYSDK_OFFSET(0xB11BA60)
#define FFAFD74660A32DA1_A08B5EA370B6DE26_OFFSET UNITYSDK_OFFSET(0xB11F820)
#define FFAFD74660A32DA1_A0D287956EDBA29C_OFFSET UNITYSDK_OFFSET(0xB11FF60)
#define FFAFD74660A32DA1_A0E0D14759F5EF19_OFFSET UNITYSDK_OFFSET(0xB124270)
#define FFAFD74660A32DA1_A220E089D6909F46_OFFSET UNITYSDK_OFFSET(0xB127640)
#define FFAFD74660A32DA1_A2362AD7CD50D1AF_OFFSET UNITYSDK_OFFSET(0xB124510)
#define FFAFD74660A32DA1_A28DF10DF331260B_OFFSET UNITYSDK_OFFSET(0xB126E40)
#define FFAFD74660A32DA1_A29616147FC0BA98_OFFSET UNITYSDK_OFFSET(0xB123140)
#define FFAFD74660A32DA1_A3158FC7924FD237_OFFSET UNITYSDK_OFFSET(0xB126160)
#define FFAFD74660A32DA1_A337AE7FD59044FD_OFFSET UNITYSDK_OFFSET(0xB11CB00)
#define FFAFD74660A32DA1_A48F50102CAFC3F1_OFFSET UNITYSDK_OFFSET(0xB1214A0)
#define FFAFD74660A32DA1_A4B1A080D9400FAF_OFFSET UNITYSDK_OFFSET(0xB1174E0)
#define FFAFD74660A32DA1_A5020B6A26F1EF44_OFFSET UNITYSDK_OFFSET(0xB11B4C0)
#define FFAFD74660A32DA1_A6071F72351F5145_OFFSET UNITYSDK_OFFSET(0xB11D910)
#define FFAFD74660A32DA1_A619160E208F3962_OFFSET UNITYSDK_OFFSET(0xB125DE0)
#define FFAFD74660A32DA1_A83EFC31FF80A79A_OFFSET UNITYSDK_OFFSET(0xB124C80)
#define FFAFD74660A32DA1_A8BCC569761ADEF8_OFFSET UNITYSDK_OFFSET(0xB118390)
#define FFAFD74660A32DA1_A953B22DD5BAFABC_OFFSET UNITYSDK_OFFSET(0xB11DFF0)
#define FFAFD74660A32DA1_AA2B9DF862FED6F9_OFFSET UNITYSDK_OFFSET(0xB1213B0)
#define FFAFD74660A32DA1_AB40949F874CD8E5_OFFSET UNITYSDK_OFFSET(0xB11A040)
#define FFAFD74660A32DA1_ABB173C3A80917D3_OFFSET UNITYSDK_OFFSET(0xB125EA0)
#define FFAFD74660A32DA1_ACEDCE4E0D701602_OFFSET UNITYSDK_OFFSET(0xB1258C0)
#define FFAFD74660A32DA1_ACF139C8E74A6D5E_OFFSET UNITYSDK_OFFSET(0xB1274B0)
#define FFAFD74660A32DA1_AE0282CD53D4FF6B_OFFSET UNITYSDK_OFFSET(0xB1255F0)
#define FFAFD74660A32DA1_AFAE9FBCE80B5C4E_OFFSET UNITYSDK_OFFSET(0xB127CA0)
#define FFAFD74660A32DA1_B115C77ED904911D_OFFSET UNITYSDK_OFFSET(0xB124E90)
#define FFAFD74660A32DA1_B14768E6565E6EC2_OFFSET UNITYSDK_OFFSET(0xB1241B0)
#define FFAFD74660A32DA1_B147FF8AD19584EC_OFFSET UNITYSDK_OFFSET(0xB118290)
#define FFAFD74660A32DA1_B1BFD2FC06DE96A2_OFFSET UNITYSDK_OFFSET(0xB119D60)
#define FFAFD74660A32DA1_B28C8FAB803760DF_OFFSET UNITYSDK_OFFSET(0xB118A60)
#define FFAFD74660A32DA1_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xB124C70)
#define FFAFD74660A32DA1_B4065D04CB0BFBDF_OFFSET UNITYSDK_OFFSET(0xB117FD0)
#define FFAFD74660A32DA1_B40945761C337C73_OFFSET UNITYSDK_OFFSET(0xB124EA0)
#define FFAFD74660A32DA1_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xB1278E0)
#define FFAFD74660A32DA1_B517172A35DE5663_OFFSET UNITYSDK_OFFSET(0xB1272F0)
#define FFAFD74660A32DA1_B5456CD389743146_OFFSET UNITYSDK_OFFSET(0xB117980)
#define FFAFD74660A32DA1_B55FB0D1FA9F91F1_OFFSET UNITYSDK_OFFSET(0xB127050)
#define FFAFD74660A32DA1_B68182CCF167FB87_OFFSET UNITYSDK_OFFSET(0xB122F20)
#define FFAFD74660A32DA1_B6D1261CECFDC855_OFFSET UNITYSDK_OFFSET(0xB11B330)
#define FFAFD74660A32DA1_B6EA43E53FBBF832_OFFSET UNITYSDK_OFFSET(0xB122420)
#define FFAFD74660A32DA1_B76E83EA3D5C174D_OFFSET UNITYSDK_OFFSET(0xB127E10)
#define FFAFD74660A32DA1_B88E0B947F4C110D_OFFSET UNITYSDK_OFFSET(0xB127400)
#define FFAFD74660A32DA1_B8AC37B40FE8E1EB_OFFSET UNITYSDK_OFFSET(0xB120860)
#define FFAFD74660A32DA1_B94C3103E9B6FE00_OFFSET UNITYSDK_OFFSET(0xB11A3B0)
#define FFAFD74660A32DA1_BA3480221011A744_OFFSET UNITYSDK_OFFSET(0xB11DA60)
#define FFAFD74660A32DA1_BBBFA25DA5268B66_OFFSET UNITYSDK_OFFSET(0xB1235E0)
#define FFAFD74660A32DA1_BC35CAE213ABEF3D_OFFSET UNITYSDK_OFFSET(0xB11EBC0)
#define FFAFD74660A32DA1_BC367FD16D1E5CA3_OFFSET UNITYSDK_OFFSET(0xB127410)
#define FFAFD74660A32DA1_BC6A392C29F54BCA_OFFSET UNITYSDK_OFFSET(0xB123A70)
#define FFAFD74660A32DA1_BC7E2242A67B3970_OFFSET UNITYSDK_OFFSET(0xB118B50)
#define FFAFD74660A32DA1_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xB124BD0)
#define FFAFD74660A32DA1_BD47FB3D36DC12A2_OFFSET UNITYSDK_OFFSET(0xB11FE30)
#define FFAFD74660A32DA1_BD4ABF5773AF5CFC_OFFSET UNITYSDK_OFFSET(0xB11B590)
#define FFAFD74660A32DA1_BE75C420D0A95D3C_OFFSET UNITYSDK_OFFSET(0xB11DBB0)
#define FFAFD74660A32DA1_BE96BD85C3659EB3_OFFSET UNITYSDK_OFFSET(0xB1180A0)
#define FFAFD74660A32DA1_BF4C4BA76315B68B_OFFSET UNITYSDK_OFFSET(0xB11D030)
#define FFAFD74660A32DA1_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB123530)
#define FFAFD74660A32DA1_E04991EA22327746_OFFSET UNITYSDK_OFFSET(0xB1240E0)
#define FFAFD74660A32DA1_E1164F1716B893CD_OFFSET UNITYSDK_OFFSET(0xB121130)
#define FFAFD74660A32DA1_E118F623F850E3C0_OFFSET UNITYSDK_OFFSET(0xB123E20)
#define FFAFD74660A32DA1_E155C735F7B68560_OFFSET UNITYSDK_OFFSET(0xB119730)
#define FFAFD74660A32DA1_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xB127630)
#define FFAFD74660A32DA1_E177C1478AA415D9_OFFSET UNITYSDK_OFFSET(0xB119AA0)
#define FFAFD74660A32DA1_E36F372B640763A0_OFFSET UNITYSDK_OFFSET(0xB11FB80)
#define FFAFD74660A32DA1_E422881707090DE9_OFFSET UNITYSDK_OFFSET(0xB121AE0)
#define FFAFD74660A32DA1_E4510EE9570E4EEF_1_OFFSET UNITYSDK_OFFSET(0xB127B50)
#define FFAFD74660A32DA1_E4510EE9570E4EEF_OFFSET UNITYSDK_OFFSET(0xB120EA0)
#define FFAFD74660A32DA1_E5E18DBCB91E3427_OFFSET UNITYSDK_OFFSET(0xB11E3A0)
#define FFAFD74660A32DA1_E778F0A4872485C3_OFFSET UNITYSDK_OFFSET(0xB121E90)
#define FFAFD74660A32DA1_E7E10C8E28730035_OFFSET UNITYSDK_OFFSET(0xB123920)
#define FFAFD74660A32DA1_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB127830)
#define FFAFD74660A32DA1_E8589F74AF9A177B_OFFSET UNITYSDK_OFFSET(0xB1185C0)
#define FFAFD74660A32DA1_E9818579C4A0F672_OFFSET UNITYSDK_OFFSET(0xB118460)
#define FFAFD74660A32DA1_E9CE32ACCE4311C7_OFFSET UNITYSDK_OFFSET(0xB123200)
#define FFAFD74660A32DA1_E9EDCFF949C104FD_OFFSET UNITYSDK_OFFSET(0xB11B3E0)
#define FFAFD74660A32DA1_EAE97C7209057E08_OFFSET UNITYSDK_OFFSET(0xB11E850)
#define FFAFD74660A32DA1_EB762175DC314F13_OFFSET UNITYSDK_OFFSET(0xB119570)
#define FFAFD74660A32DA1_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xB11E100)
#define FFAFD74660A32DA1_EF55E87D939B71E1_OFFSET UNITYSDK_OFFSET(0xB119660)
#define FFAFD74660A32DA1_EF8DD68A9E389E8E_OFFSET UNITYSDK_OFFSET(0xB11D480)
#define FFAFD74660A32DA1_EF930E9D393E0F16_OFFSET UNITYSDK_OFFSET(0xB11D1F0)
#define FFAFD74660A32DA1_F091DECD18A31D7C_OFFSET UNITYSDK_OFFSET(0xB11B0E0)
#define FFAFD74660A32DA1_F11E7D9ED02D0369_OFFSET UNITYSDK_OFFSET(0xB11A2C0)
#define FFAFD74660A32DA1_F18681C763C0A439_OFFSET UNITYSDK_OFFSET(0xB121C30)
#define FFAFD74660A32DA1_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xB127250)
#define FFAFD74660A32DA1_F2002BE6907B0665_OFFSET UNITYSDK_OFFSET(0xB11F8F0)
#define FFAFD74660A32DA1_F3A5F3D1EFA3A56A_OFFSET UNITYSDK_OFFSET(0xB11C0E0)
#define FFAFD74660A32DA1_F3F858DE8559FC69_OFFSET UNITYSDK_OFFSET(0xB11CBC0)
#define FFAFD74660A32DA1_F41CE420F2C5DF50_OFFSET UNITYSDK_OFFSET(0xB117760)
#define FFAFD74660A32DA1_F439F36D086FC3E8_OFFSET UNITYSDK_OFFSET(0xB11DD90)
#define FFAFD74660A32DA1_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xB122F10)
#define FFAFD74660A32DA1_F78216753DAC5A04_OFFSET UNITYSDK_OFFSET(0xB1216A0)
#define FFAFD74660A32DA1_F8D65DBA680EC6D5_OFFSET UNITYSDK_OFFSET(0xB117BC0)
#define FFAFD74660A32DA1_F923945F1A15B17B_OFFSET UNITYSDK_OFFSET(0xB126310)
#define FFAFD74660A32DA1_F93E585F99DECD99_OFFSET UNITYSDK_OFFSET(0xB121960)
#define FFAFD74660A32DA1_FB8229F6A20A29F3_OFFSET UNITYSDK_OFFSET(0xB126B70)
#define FFAFD74660A32DA1_FC887EC7B8AB5C3C_OFFSET UNITYSDK_OFFSET(0xB127D40)
#define FFAFD74660A32DA1_FEBEA80AD0C933D8_OFFSET UNITYSDK_OFFSET(0xB117EC0)
#define FFAFD74660A32DA1_FF172834619D8E1A_OFFSET UNITYSDK_OFFSET(0xB123490)
#define FFAFD74660A32DA1_FF1F8C51112723BB_OFFSET UNITYSDK_OFFSET(0xB124F90)
#define FFAFD74660A32DA1_FF2A6D65BA973429_OFFSET UNITYSDK_OFFSET(0xB11D3E0)
#define FFAFD74660A32DA1_FF4BEDE8A1323D35_OFFSET UNITYSDK_OFFSET(0xB127C90)
#define FFAFD74660A32DA1_FFBC9CA32E4C400D_OFFSET UNITYSDK_OFFSET(0xB1250C0)
#define FFAFD74660A32DA1_FFF74B651A5D8E05_OFFSET UNITYSDK_OFFSET(0xB11E9D0)
#define FFAFD74660A32DA1__CCTOR_OFFSET UNITYSDK_OFFSET(0xB123900)
#define FFAFD74660A32DA1__CTOR_OFFSET UNITYSDK_OFFSET(0xB120040)

inline static constexpr unsigned int FFAFD74660A32DA1_TypeDefinitionIndex = 6419;

class FFAFD74660A32DA1 : public ::miHoYo::HYG::BaseModule
{
public:
	static ::UnityEngine::Vector3* StaticGet_F808FCD442A494AE()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(FFAFD74660A32DA1_TypeDefinitionIndex)->GetStaticField(0x7C20, 1);
	}
	// static const ::System::Int32 EB458B3B2D1EE79C = 0x64; // 0x0
	// static const ::System::String* FD76DA5581A19CFF; // 0x0
	// static const ::System::String* BCAF17979A59AD54; // 0x0
	// static const ::System::Single AD742EB5CDA7E830; // 0x0
	// static const ::System::Single FC5A53106D6C62D1; // 0x0
	// static const ::System::Single A6AFD5A19B50D352; // 0x0
	// static const ::System::Int32 FCF10FD89C568408 = -0x1; // 0x0
	// static const ::System::Int32 FA2A959DFEF3702D = 0xC8; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B333DF61DA9366E2; // 0x10
	::System::Collections::Generic::List_1<::System::UInt64>* A51FB6D761A20CCA; // 0x18
	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>* E7E70C3C24A48732; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* F5E46E02F131DD23; // 0x28
	::System::Collections::Generic::HashSet_1<::System::UInt64>* BAC05F803B32526F; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* B5946B53E312ADCE; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* FA223D958C54BB23; // 0x40
	::System::Collections::Generic::List_1<::System::UInt64>* B302EBB0A3FDA1BF; // 0x48
	::System::Collections::Generic::List_1<::System::UInt64>* F6C1CD98854D5CCD; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* B63ABB720E6F0084; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* AE16423D95ACBE97; // 0x60
	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>* B675BE9BB561A2DC; // 0x68
	::Proto::NewBlueprintData* B24DBC7B1CADD8FD; // 0x70
	::System::Collections::Generic::HashSet_1<::System::UInt32>* E3956C0E665AE6B5; // 0x78
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* B96A32BDD7848811; // 0x80
	::System::Collections::Generic::List_1<::System::UInt64>* F2376D5AA7365891; // 0x88
	::System::Collections::Generic::List_1<::Proto::EntityData*>* ED6387CEEE078667; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Album::BlueprintCoverPhoto*>* F884C65CFD3DFF49; // 0x98
	::System::Collections::Generic::List_1<::System::UInt64>* A4AD3394575215C8; // 0xA0
	::System::Collections::Generic::LinkedList_1<::System::String*>* B1ED14679179F0FF; // 0xA8
	::System::Collections::Generic::List_1<::Proto::EntityData*>* B7FCC085753F84DC; // 0xB0
	::System::Collections::Generic::List_1<::System::UInt64>* EAB4B888A0FFAF6C; // 0xB8
	::System::Boolean E4EF8E29A9A749A4; // 0xC0
	::System::Byte _padding0[0x7];
	::System::UInt64 E08187105C71B6A8; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFAFD74660A32DA1__CCTOR_OFFSET))();
	}

	::System::Boolean A4B1A080D9400FAF(::System::UInt64 BFF4B1A74605BD26)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A4B1A080D9400FAF_OFFSET))(this, BFF4B1A74605BD26);
	}

	::System::Void F8D65DBA680EC6D5(::System::UInt64 BFF4B1A74605BD26, ::System::String* E2942BE894ED5B6A, ::System::Action_1<::Proto::RenameNewBlueprintRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::Action_1<::Proto::RenameNewBlueprintRsp*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F8D65DBA680EC6D5_OFFSET))(this, BFF4B1A74605BD26, E2942BE894ED5B6A, B3D271288425E9AB);
	}

	::System::Void FEBEA80AD0C933D8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FEBEA80AD0C933D8_OFFSET))(this);
	}

	::System::UInt32 B4065D04CB0BFBDF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B4065D04CB0BFBDF_OFFSET))(this);
	}

	static ::Proto::NewBlueprintReviewInfo* B147FF8AD19584EC(::Proto::NewBlueprintData* AB86B43DFE29D347)
	{
		return ((::Proto::NewBlueprintReviewInfo*(*)(::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B147FF8AD19584EC_OFFSET))(AB86B43DFE29D347);
	}

	::System::UInt32 A8BCC569761ADEF8()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A8BCC569761ADEF8_OFFSET))(this);
	}

	::System::Void E9818579C4A0F672(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84, ::System::Boolean B8CDDE79D9007B4A, ::System::Int32 B6D29A0189112A97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E9818579C4A0F672_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84, B8CDDE79D9007B4A, B6D29A0189112A97);
	}

	::System::Void EB762175DC314F13(::System::Int32 EFF6FE5826549D43)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_EB762175DC314F13_OFFSET))(this, EFF6FE5826549D43);
	}

	static ::System::Boolean EF55E87D939B71E1(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler* ABA5C2C28A156E34, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType E6278FC1851FE25D)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler*, ::System::UInt32, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_EF55E87D939B71E1_OFFSET))(ABA5C2C28A156E34, A798D77589A1327C, E6278FC1851FE25D);
	}

	::System::Void E155C735F7B68560(::Proto::PlayerNewBlueprintNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerNewBlueprintNotify*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E155C735F7B68560_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E177C1478AA415D9(::Proto::NewBlueprintData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E177C1478AA415D9_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void B1BFD2FC06DE96A2(::System::UInt64 BFEBD9C10181AE02)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B1BFD2FC06DE96A2_OFFSET))(this, BFEBD9C10181AE02);
	}

	::System::Void AB40949F874CD8E5(::System::UInt64 BFF4B1A74605BD26)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_AB40949F874CD8E5_OFFSET))(this, BFF4B1A74605BD26);
	}

	::System::Int32 F11E7D9ED02D0369(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F11E7D9ED02D0369_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84);
	}

	static ::System::Boolean F091DECD18A31D7C(::System::String* EAA09CAE256B20C3)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F091DECD18A31D7C_OFFSET))(EAA09CAE256B20C3);
	}

	::System::Void BC7E2242A67B3970(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B7E43473EDABD540, ::System::Boolean B8CDDE79D9007B4A, ::System::Int32 B6D29A0189112A97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BC7E2242A67B3970_OFFSET))(this, B7E43473EDABD540, B8CDDE79D9007B4A, B6D29A0189112A97);
	}

	::System::Boolean B6D1261CECFDC855(::Proto::NewBlueprintData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::NewBlueprintData*&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B6D1261CECFDC855_OFFSET))(this, AB86B43DFE29D347);
	}

	static ::System::Boolean E9EDCFF949C104FD(::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* A4098BC0C52BC945)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E9EDCFF949C104FD_OFFSET))(A4098BC0C52BC945);
	}

	::System::Void A5020B6A26F1EF44(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84, ::System::Int32 B6D29A0189112A97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A5020B6A26F1EF44_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84, B6D29A0189112A97);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* BD4ABF5773AF5CFC()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BD4ABF5773AF5CFC_OFFSET))(this);
	}

	::miHoYo::HYG::BlueprintOwnState F3A5F3D1EFA3A56A(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B7E43473EDABD540, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType E6278FC1851FE25D)
	{
		return ((::miHoYo::HYG::BlueprintOwnState(*)(::PVOID, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F3A5F3D1EFA3A56A_OFFSET))(this, B7E43473EDABD540, E6278FC1851FE25D);
	}

	::System::Boolean EF930E9D393E0F16(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84, ::System::Int32 E6278FC1851FE25D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_EF930E9D393E0F16_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84, E6278FC1851FE25D);
	}

	::System::Boolean E8589F74AF9A177B(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*& B7E43473EDABD540)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E8589F74AF9A177B_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84, B7E43473EDABD540);
	}

	static ::System::Void F3F858DE8559FC69(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler* ABA5C2C28A156E34, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F3F858DE8559FC69_OFFSET))(ABA5C2C28A156E34, EA4F97DD668BF1E6);
	}

	::System::Void BE75C420D0A95D3C(::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522, ::Proto::QueryNewBlueprintStatRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BlueprintDomain, ::Proto::QueryNewBlueprintStatRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BE75C420D0A95D3C_OFFSET))(this, E7398FBB4C6DB522, B211F7802949BF11);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Boolean E5E18DBCB91E3427(::System::Single EAC01A2B1A589CDB, ::System::Single AFD5C6E23FE127FA, ::System::Action* FFDB1AA5158D074E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E5E18DBCB91E3427_OFFSET))(this, EAC01A2B1A589CDB, AFD5C6E23FE127FA, FFDB1AA5158D074E);
	}

	::miHoYo::HYG::TrackingData* EAE97C7209057E08(::System::UInt64 BFF4B1A74605BD26)
	{
		return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_EAE97C7209057E08_OFFSET))(this, BFF4B1A74605BD26);
	}

	::System::Void A08B5EA370B6DE26(::System::Int32 E7398FBB4C6DB522, ::System::String* ACFD6DF5C0BB675F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A08B5EA370B6DE26_OFFSET))(this, E7398FBB4C6DB522, ACFD6DF5C0BB675F);
	}

	::System::Void F2002BE6907B0665(::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522, ::System::String* ACFD6DF5C0BB675F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BlueprintDomain, ::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F2002BE6907B0665_OFFSET))(this, E7398FBB4C6DB522, ACFD6DF5C0BB675F);
	}

	::System::Void E36F372B640763A0(::System::UInt64 BFF4B1A74605BD26, ::System::Action_1<::Proto::DeleteNewBlueprintRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Action_1<::Proto::DeleteNewBlueprintRsp*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E36F372B640763A0_OFFSET))(this, BFF4B1A74605BD26, B3D271288425E9AB);
	}

	static ::System::Void BD47FB3D36DC12A2(::Proto::NewBlueprintData* AB86B43DFE29D347, ::Proto::NewBlueprintReviewInfo* FB7E3A88246FD4A5)
	{
		return ((::System::Void(*)(::Proto::NewBlueprintData*, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BD47FB3D36DC12A2_OFFSET))(AB86B43DFE29D347, FB7E3A88246FD4A5);
	}

	::System::Boolean FFF74B651A5D8E05(::System::UInt64 BFF4B1A74605BD26, ::Proto::NewBlueprintData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::NewBlueprintData*&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FFF74B651A5D8E05_OFFSET))(this, BFF4B1A74605BD26, AB86B43DFE29D347);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* A0D287956EDBA29C(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A0D287956EDBA29C_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84);
	}

	::System::Void B8AC37B40FE8E1EB(::Proto::SyncNewBlueprintNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncNewBlueprintNotify*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B8AC37B40FE8E1EB_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean F439F36D086FC3E8(::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522, ::Proto::NewBlueprintStatData* E393DB4769505830)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BlueprintDomain, ::Proto::NewBlueprintStatData*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F439F36D086FC3E8_OFFSET))(this, E7398FBB4C6DB522, E393DB4769505830);
	}

	::System::Void A48F50102CAFC3F1(::Proto::FetchCopiedNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A48F50102CAFC3F1_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E422881707090DE9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E422881707090DE9_OFFSET))(this);
	}

	::System::Void F18681C763C0A439(::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F18681C763C0A439_OFFSET))(this, A28AE8E25EF04884);
	}

	::miHoYo::HYG::BlueprintPreviewHelper* E778F0A4872485C3(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84, ::UnityEngine::Vector3 B50FBD82ADF3C546, ::System::Single FD09307BDE95F394)
	{
		return ((::miHoYo::HYG::BlueprintPreviewHelper*(*)(::PVOID, ::System::Int32, ::System::UInt64, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E778F0A4872485C3_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84, B50FBD82ADF3C546, FD09307BDE95F394);
	}

	static ::System::Int32 BF4C4BA76315B68B(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BFB75E9DA381F62A)
	{
		return ((::System::Int32(*)(::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BF4C4BA76315B68B_OFFSET))(A798D77589A1327C, BFB75E9DA381F62A);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Boolean B68182CCF167FB87()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B68182CCF167FB87_OFFSET))(this);
	}

	::System::Void E9CE32ACCE4311C7(::System::UInt64 BFF4B1A74605BD26, ::System::UInt64 FBD068359FC23486)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E9CE32ACCE4311C7_OFFSET))(this, BFF4B1A74605BD26, FBD068359FC23486);
	}

	::System::Boolean A6071F72351F5145(::System::UInt64 BFF4B1A74605BD26, ::Proto::NewBlueprintData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::NewBlueprintData*&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A6071F72351F5145_OFFSET))(this, BFF4B1A74605BD26, AB86B43DFE29D347);
	}

	::System::UInt64 FF172834619D8E1A()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FF172834619D8E1A_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void A953B22DD5BAFABC(::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BlueprintDomain))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A953B22DD5BAFABC_OFFSET))(this, E7398FBB4C6DB522);
	}

	::System::Void F41CE420F2C5DF50()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F41CE420F2C5DF50_OFFSET))(this);
	}

	::System::Void E7E10C8E28730035(::System::String* F6080C64E72FE3F8, ::UnityEngine::Texture2D* E694B0FBB7B2FE87)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E7E10C8E28730035_OFFSET))(this, F6080C64E72FE3F8, E694B0FBB7B2FE87);
	}

	::System::Void E118F623F850E3C0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E118F623F850E3C0_OFFSET))(this);
	}

	::miHoYo::HYG::Album::BlueprintCoverPhoto* E04991EA22327746(::System::String* F6080C64E72FE3F8)
	{
		return ((::miHoYo::HYG::Album::BlueprintCoverPhoto*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E04991EA22327746_OFFSET))(this, F6080C64E72FE3F8);
	}

	::System::Boolean BA3480221011A744(::System::UInt64 BFF4B1A74605BD26, ::Proto::NewBlueprintData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::NewBlueprintData*&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BA3480221011A744_OFFSET))(this, BFF4B1A74605BD26, AB86B43DFE29D347);
	}

	::System::Boolean B14768E6565E6EC2(::System::UInt32 A26A967F9D5C8569)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B14768E6565E6EC2_OFFSET))(this, A26A967F9D5C8569);
	}

	::System::Void A0E0D14759F5EF19(::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522, ::System::Collections::Generic::List_1<::System::String*>* A24C2CEBBBCBD530)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BlueprintDomain, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A0E0D14759F5EF19_OFFSET))(this, E7398FBB4C6DB522, A24C2CEBBBCBD530);
	}

	::System::Boolean A2362AD7CD50D1AF(::UnityEngine::Vector2 A8E4CC663F87D372, ::UnityEngine::Vector3 B7644D2AC4D62375, ::UnityEngine::Vector2 A097D9255A9F7F72, ::System::Single F8497A3F6F849D4A, ::UnityEngine::Vector3& EDDAA62535CE3FDC, ::UnityEngine::Vector3& F46BCDB028D3040F)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A2362AD7CD50D1AF_OFFSET))(this, A8E4CC663F87D372, B7644D2AC4D62375, A097D9255A9F7F72, F8497A3F6F849D4A, EDDAA62535CE3FDC, F46BCDB028D3040F);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B3F5649F905807A0_OFFSET))(this);
	}

	::miHoYo::HYG::TrackingData* A83EFC31FF80A79A(::System::UInt32 A26A967F9D5C8569)
	{
		return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A83EFC31FF80A79A_OFFSET))(this, A26A967F9D5C8569);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>* B115C77ED904911D()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B115C77ED904911D_OFFSET))(this);
	}

	::System::Void B40945761C337C73(::System::Int32 EFF6FE5826549D43)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B40945761C337C73_OFFSET))(this, EFF6FE5826549D43);
	}

	static ::System::Boolean EF8DD68A9E389E8E(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B7E43473EDABD540, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType E6278FC1851FE25D)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::Proto::EntityData*>*, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_EF8DD68A9E389E8E_OFFSET))(B7E43473EDABD540, E6278FC1851FE25D);
	}

	::miHoYo::HYG::TrackingData* BC35CAE213ABEF3D(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B7E43473EDABD540, ::System::UInt64 AEC32F366E95B7E7, ::Proto::TrackingDataSourceType E98ECB21E1E98506, ::System::Func_1<::System::String*>* B3043E3F959CC78A)
	{
		return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*, ::System::UInt64, ::Proto::TrackingDataSourceType, ::System::Func_1<::System::String*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BC35CAE213ABEF3D_OFFSET))(this, B7E43473EDABD540, AEC32F366E95B7E7, E98ECB21E1E98506, B3043E3F959CC78A);
	}

	::System::Void FFBC9CA32E4C400D(::System::Collections::Generic::List_1<::Proto::EntityData*>* B7E43473EDABD540, ::System::String* E72BDBB74FF9E4A2, ::System::String* F6080C64E72FE3F8, ::System::Action_1<::Proto::StoreNewBlueprintRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::EntityData*>*, ::System::String*, ::System::String*, ::System::Action_1<::Proto::StoreNewBlueprintRsp*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FFBC9CA32E4C400D_OFFSET))(this, B7E43473EDABD540, E72BDBB74FF9E4A2, F6080C64E72FE3F8, B3D271288425E9AB);
	}

	::System::Boolean AE0282CD53D4FF6B(::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* A4098BC0C52BC945, ::System::Collections::Generic::List_1<::Proto::EntityData*>* AE10FE8CCA9275C3, ::System::Boolean A626769ACD315AC1, ::System::Boolean B8CDDE79D9007B4A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor*, ::System::Collections::Generic::List_1<::Proto::EntityData*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_AE0282CD53D4FF6B_OFFSET))(this, A4098BC0C52BC945, AE10FE8CCA9275C3, A626769ACD315AC1, B8CDDE79D9007B4A);
	}

	::System::Void ACEDCE4E0D701602(::System::Int32 E7398FBB4C6DB522)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_ACEDCE4E0D701602_OFFSET))(this, E7398FBB4C6DB522);
	}

	::System::Void ABB173C3A80917D3(::System::Collections::Generic::List_1<::System::UInt64>* A41E92CF3B325787, ::System::Action_1<::Proto::FetchNewBlueprintRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Action_1<::Proto::FetchNewBlueprintRsp*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_ABB173C3A80917D3_OFFSET))(this, A41E92CF3B325787, B3D271288425E9AB);
	}

	::miHoYo::HYG::Album::BlueprintCoverPhoto* BC6A392C29F54BCA(::System::String* E072C1C6AEFA83C0)
	{
		return ((::miHoYo::HYG::Album::BlueprintCoverPhoto*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BC6A392C29F54BCA_OFFSET))(this, E072C1C6AEFA83C0);
	}

	static ::miHoYo::HYG::Localization::LocalizationString* FF1F8C51112723BB(::System::UInt32 A798D77589A1327C)
	{
		return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FF1F8C51112723BB_OFFSET))(A798D77589A1327C);
	}

	::System::Void E4510EE9570E4EEF(::System::Collections::Generic::List_1<::System::UInt64>* A41E92CF3B325787)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E4510EE9570E4EEF_OFFSET))(this, A41E92CF3B325787);
	}

	static ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler* A337AE7FD59044FD()
	{
		return ((::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler*(*)())((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A337AE7FD59044FD_OFFSET))();
	}

	::System::Void F923945F1A15B17B(::Proto::SyncNewBlueprintNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncNewBlueprintNotify*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F923945F1A15B17B_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FB8229F6A20A29F3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FB8229F6A20A29F3_OFFSET))(this);
	}

	::System::Void A28DF10DF331260B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A28DF10DF331260B_OFFSET))(this);
	}

	::System::Boolean B55FB0D1FA9F91F1(::System::String* E72BDBB74FF9E4A2, ::System::String* F6080C64E72FE3F8, ::System::Action_1<::Proto::StoreNewBlueprintRsp*>* B3D271288425E9AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::Proto::StoreNewBlueprintRsp*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B55FB0D1FA9F91F1_OFFSET))(this, E72BDBB74FF9E4A2, F6080C64E72FE3F8, B3D271288425E9AB);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* A07F371BFA9D88C8(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B7E43473EDABD540)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A07F371BFA9D88C8_OFFSET))(this, B7E43473EDABD540);
	}

	static ::System::Void B28C8FAB803760DF(::System::Int32 B6D29A0189112A97, ::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B28C8FAB803760DF_OFFSET))(B6D29A0189112A97, B43ACA30C7AD4716);
	}

	::System::Void BBBFA25DA5268B66()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BBBFA25DA5268B66_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* B88E0B947F4C110D()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B88E0B947F4C110D_OFFSET))(this);
	}

	static ::System::Boolean B6EA43E53FBBF832(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B7E43473EDABD540, ::UnityEngine::Vector2Int& A3B3A4ABFFB5018C, ::UnityEngine::Vector2Int& A6EE560B4FCD7A6E)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::Proto::EntityData*>*, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B6EA43E53FBBF832_OFFSET))(B7E43473EDABD540, A3B3A4ABFFB5018C, A6EE560B4FCD7A6E);
	}

	::System::Void BC367FD16D1E5CA3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BC367FD16D1E5CA3_OFFSET))(this);
	}

	::System::UInt32 BE96BD85C3659EB3(::System::String* F54DD47609ED57D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_BE96BD85C3659EB3_OFFSET))(this, F54DD47609ED57D1);
	}

	::System::Void F93E585F99DECD99(::Proto::NewBlueprintData* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F93E585F99DECD99_OFFSET))(this, FF234AD3F764F6AB);
	}

	::UnityEngine::Vector2 ACF139C8E74A6D5E(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_ACF139C8E74A6D5E_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Int32 A220E089D6909F46(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84, ::System::Int32 E6278FC1851FE25D)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A220E089D6909F46_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84, E6278FC1851FE25D);
	}

	::System::Void B5456CD389743146(::System::String* F6080C64E72FE3F8)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B5456CD389743146_OFFSET))(this, F6080C64E72FE3F8);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void E4510EE9570E4EEF_1(::System::UInt64 BFF4B1A74605BD26)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E4510EE9570E4EEF_1_OFFSET))(this, BFF4B1A74605BD26);
	}

	::System::Void B517172A35DE5663()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B517172A35DE5663_OFFSET))(this);
	}

	static ::System::Boolean E1164F1716B893CD(::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>* F6928441CA719279, ::System::String* ACFD6DF5C0BB675F, ::Proto::NewBlueprintData*& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>*, ::System::String*, ::Proto::NewBlueprintData*&))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E1164F1716B893CD_OFFSET))(F6928441CA719279, ACFD6DF5C0BB675F, EA4F97DD668BF1E6);
	}

	::System::Void F78216753DAC5A04(::Proto::NewBlueprintData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F78216753DAC5A04_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void A3158FC7924FD237()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A3158FC7924FD237_OFFSET))(this);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>* FF4BEDE8A1323D35()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FF4BEDE8A1323D35_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B4A4B68474EADA82_OFFSET))(this);
	}

	static ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType FF2A6D65BA973429(::System::Int32 E6278FC1851FE25D)
	{
		return ((::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType(*)(::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FF2A6D65BA973429_OFFSET))(E6278FC1851FE25D);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* AFAE9FBCE80B5C4E()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_AFAE9FBCE80B5C4E_OFFSET))(this);
	}

	static ::System::Void AA2B9DF862FED6F9(::Proto::NewBlueprintData* AB86B43DFE29D347, ::System::UInt32 A0F6B95CAABDFA0B)
	{
		return ((::System::Void(*)(::Proto::NewBlueprintData*, ::System::UInt32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_AA2B9DF862FED6F9_OFFSET))(AB86B43DFE29D347, A0F6B95CAABDFA0B);
	}

	static ::System::Void A29616147FC0BA98(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl* E1620795F1472763)
	{
		return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A29616147FC0BA98_OFFSET))(E1620795F1472763);
	}

	::System::Void FC887EC7B8AB5C3C(::System::Int32 E7398FBB4C6DB522, ::System::UInt64 A4976DFCF4542F84, ::System::Int32 B6D29A0189112A97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FC887EC7B8AB5C3C_OFFSET))(this, E7398FBB4C6DB522, A4976DFCF4542F84, B6D29A0189112A97);
	}

	::System::Void B76E83EA3D5C174D(::System::String* ACFD6DF5C0BB675F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B76E83EA3D5C174D_OFFSET))(this, ACFD6DF5C0BB675F);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>* A619160E208F3962(::miHoYo::HYG::BlueprintDomain E7398FBB4C6DB522)
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::NewBlueprintData*>*(*)(::PVOID, ::miHoYo::HYG::BlueprintDomain))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A619160E208F3962_OFFSET))(this, E7398FBB4C6DB522);
	}

	::System::Int32 B94C3103E9B6FE00(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B7E43473EDABD540, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType E6278FC1851FE25D)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*, ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_UIEditSceneType))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B94C3103E9B6FE00_OFFSET))(this, B7E43473EDABD540, E6278FC1851FE25D);
	}
};
