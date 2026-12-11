#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBE126A97C1F0568_WallSide.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"
#include "unitysdk/miHoYo/HYG/PlaneCellDirection4.h"
#include "unitysdk/BDC1D91C43AE8125.h"
#include "unitysdk/PlaneTag.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlaneManager; }

#define EBE126A97C1F0568_A226CC2E017567FC_OFFSET UNITYSDK_OFFSET(0xA1F95F0)
#define EBE126A97C1F0568_A3A62725A7C31450_OFFSET UNITYSDK_OFFSET(0xA1F8E30)
#define EBE126A97C1F0568_A7F541952FB3D944_OFFSET UNITYSDK_OFFSET(0xA1FF570)
#define EBE126A97C1F0568_AE0C6CE637E9D681_OFFSET UNITYSDK_OFFSET(0xA1F9AF0)
#define EBE126A97C1F0568_B2095550CA875F10_OFFSET UNITYSDK_OFFSET(0xA1FB240)
#define EBE126A97C1F0568_B274FF3591DB0F7E_OFFSET UNITYSDK_OFFSET(0xA1FA570)
#define EBE126A97C1F0568_BC844ED79DDEE31D_OFFSET UNITYSDK_OFFSET(0xA1F9360)
#define EBE126A97C1F0568_BF9771E98EEB01A3_OFFSET UNITYSDK_OFFSET(0xA1FA2D0)
#define EBE126A97C1F0568_EF1748710C3594ED_OFFSET UNITYSDK_OFFSET(0xA1FF1A0)
#define EBE126A97C1F0568_EFB9B900C1EB48F8_OFFSET UNITYSDK_OFFSET(0xA1FC7F0)
#define EBE126A97C1F0568_F2017C5CC2BA35FF_OFFSET UNITYSDK_OFFSET(0xA1FF4A0)
#define EBE126A97C1F0568_F27CB74BB482782B_OFFSET UNITYSDK_OFFSET(0xA1F9990)
#define EBE126A97C1F0568_F2836A08EC42D255_OFFSET UNITYSDK_OFFSET(0xA1FCFE0)
#define EBE126A97C1F0568_F28CBDB5D2D22AD8_OFFSET UNITYSDK_OFFSET(0xA1FAE20)
#define EBE126A97C1F0568_F5122E0F0DDD02DC_OFFSET UNITYSDK_OFFSET(0xA1FEC40)
#define EBE126A97C1F0568_F5D8DB9526230B74_OFFSET UNITYSDK_OFFSET(0xA1FD700)
#define EBE126A97C1F0568_F6F6391A3378FD12_OFFSET UNITYSDK_OFFSET(0xA1FF0D0)
#define EBE126A97C1F0568_FE733CE8CA3448EC_OFFSET UNITYSDK_OFFSET(0xA1FA9E0)
#define EBE126A97C1F0568_FEABCC77D957DD37_OFFSET UNITYSDK_OFFSET(0xA1FC890)
#define EBE126A97C1F0568_FEEA8AD4DC3336F9_OFFSET UNITYSDK_OFFSET(0xA1FE440)
#define EBE126A97C1F0568_FEFFB326E53F446A_OFFSET UNITYSDK_OFFSET(0xA1FDDA0)

inline static constexpr unsigned int EBE126A97C1F0568_TypeDefinitionIndex = 24173;

class EBE126A97C1F0568 : public ::System::Object
{
public:
	// static const ::System::Int32 F5BD93D26F955465 = 0x0; // 0x0
	// static const ::System::Int32 B3A448E544FAE0E8 = 0x1; // 0x0
	// static const ::System::Int32 AB35BD961E0AE7E8 = 0x2; // 0x0
	// static const ::System::Int32 ADF84F6FA2FE388F = 0x3; // 0x0
	// static const ::System::Int32 A0ACC8717CAD17F2 = 0x4; // 0x0
	// static const ::System::Int32 F8723B4C1FD51033 = 0x5; // 0x0
	// static const ::System::Int32 EE5FF4CFEA056C3B = 0x6; // 0x0
	// static const ::System::Int32 BC819A1BF87EB171 = 0x7; // 0x0
	// static const ::System::Int32 F68F0D8FA6B81A97 = 0x8; // 0x0
	// static const ::System::Int32 B05DA0E86811DCA0 = 0x9; // 0x0
	// static const ::System::Int32 F28E74D2780DEB8C = 0x7; // 0x0

	static ::System::Void A3A62725A7C31450(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::PlaneIdentifier F91819856C862CCF, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Int32 FF22841C62E2BB82, ::System::Int32 B54A00247379DDA4, ::System::Single AE89395D7AA1BF3E, ::System::Single A6D7385733D8B47E, ::UnityEngine::Vector3 F00D1D7DB73AC701)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_A3A62725A7C31450_OFFSET))(B10D4AF33AA929E1, F91819856C862CCF, ABCD197CBA3CDB20, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, FF22841C62E2BB82, B54A00247379DDA4, AE89395D7AA1BF3E, A6D7385733D8B47E, F00D1D7DB73AC701);
	}

	static ::UnityEngine::Vector2 F27CB74BB482782B(::System::Single A5DABC72BF542537, ::System::Single B824F39DC1DA3165, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107)
	{
		return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_F27CB74BB482782B_OFFSET))(A5DABC72BF542537, B824F39DC1DA3165, FFBD0A9F04687CA3, BCE7ABB9696C7107);
	}

	static ::System::Void AE0C6CE637E9D681(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* BA3ECE535AEAC67D, ::BDC1D91C43AE8125 A3A86EDAC6A6B789)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*, ::BDC1D91C43AE8125))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_AE0C6CE637E9D681_OFFSET))(B10D4AF33AA929E1, BA3ECE535AEAC67D, A3A86EDAC6A6B789);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* B2095550CA875F10(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::BDC1D91C43AE8125 A3A86EDAC6A6B789, ::System::UInt64 FB4A3C55DE66C4A2)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*(*)(::miHoYo::HYG::PlaneManager*, ::BDC1D91C43AE8125, ::System::UInt64))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_B2095550CA875F10_OFFSET))(B10D4AF33AA929E1, A3A86EDAC6A6B789, FB4A3C55DE66C4A2);
	}

	static ::System::Void FEEA8AD4DC3336F9(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* BA3ECE535AEAC67D, ::BDC1D91C43AE8125 A3A86EDAC6A6B789)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*, ::BDC1D91C43AE8125))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_FEEA8AD4DC3336F9_OFFSET))(B10D4AF33AA929E1, BA3ECE535AEAC67D, A3A86EDAC6A6B789);
	}

	static ::miHoYo::HYG::PlaneIdentifier FEFFB326E53F446A(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::System::UInt64 FB4A3C55DE66C4A2, ::System::UInt32 A3F71CD8D10228F9, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Single AE89395D7AA1BF3E, ::System::String* A647DED12DEDADCB)
	{
		return ((::miHoYo::HYG::PlaneIdentifier(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::AbstractPlaneData*, ::System::UInt64, ::System::UInt32, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_FEFFB326E53F446A_OFFSET))(B10D4AF33AA929E1, ABCD197CBA3CDB20, FB4A3C55DE66C4A2, A3F71CD8D10228F9, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, AE89395D7AA1BF3E, A647DED12DEDADCB);
	}

	static ::System::Void EF1748710C3594ED(::System::Int32 F10E5A055A305463, ::System::Int32 A98674A0F08D55BB, ::System::Int32 FF22841C62E2BB82, ::System::Int32 B54A00247379DDA4, ::System::Single AF4B6CFF2D5A5326, ::System::Single E6ADC0E6528D01BC, ::System::Single F8A29C999B401D3E, ::EBE126A97C1F0568_WallSide A2135811BC9278BD, ::UnityEngine::Vector3& F4DCB50FF1E37523, ::UnityEngine::Vector3& FA8C48E31CDB224A, ::System::UInt32& E7ECA9EA33917AA1, ::System::UInt32& AFD59B22D7416F35)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::EBE126A97C1F0568_WallSide, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_EF1748710C3594ED_OFFSET))(F10E5A055A305463, A98674A0F08D55BB, FF22841C62E2BB82, B54A00247379DDA4, AF4B6CFF2D5A5326, E6ADC0E6528D01BC, F8A29C999B401D3E, A2135811BC9278BD, F4DCB50FF1E37523, FA8C48E31CDB224A, E7ECA9EA33917AA1, AFD59B22D7416F35);
	}

	static ::System::Void F28CBDB5D2D22AD8(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::PlaneIdentifier F91819856C862CCF, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Single AE89395D7AA1BF3E, ::System::Boolean E36EA5DC1B82B52A)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_F28CBDB5D2D22AD8_OFFSET))(B10D4AF33AA929E1, F91819856C862CCF, ABCD197CBA3CDB20, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, AE89395D7AA1BF3E, E36EA5DC1B82B52A);
	}

	static ::UnityEngine::Quaternion A226CC2E017567FC(::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::UnityEngine::Quaternion BF0C7F55547F587E, ::UnityEngine::Vector3 FA8C48E31CDB224A)
	{
		return ((::UnityEngine::Quaternion(*)(::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_A226CC2E017567FC_OFFSET))(ABCD197CBA3CDB20, BF0C7F55547F587E, FA8C48E31CDB224A);
	}

	static ::System::UInt32 EFB9B900C1EB48F8(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_EFB9B900C1EB48F8_OFFSET))(A49D34EC4D431153);
	}

	static ::System::Void BF9771E98EEB01A3(::BDC1D91C43AE8125 A3A86EDAC6A6B789, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::miHoYo::HYG::PlaneCellDirection4& BCE7ABB9696C7107, ::UnityEngine::Vector2Int& FFBD0A9F04687CA3, ::UnityEngine::Quaternion& BF0C7F55547F587E, ::System::Int32& FF22841C62E2BB82, ::System::Int32& B54A00247379DDA4, ::System::Single& AE89395D7AA1BF3E, ::System::Single& E6ADC0E6528D01BC, ::System::Single& F8A29C999B401D3E)
	{
		return ((::System::Void(*)(::BDC1D91C43AE8125, ::miHoYo::HYG::AbstractPlaneData*, ::miHoYo::HYG::PlaneCellDirection4&, ::UnityEngine::Vector2Int&, ::UnityEngine::Quaternion&, ::System::Int32&, ::System::Int32&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_BF9771E98EEB01A3_OFFSET))(A3A86EDAC6A6B789, ABCD197CBA3CDB20, BCE7ABB9696C7107, FFBD0A9F04687CA3, BF0C7F55547F587E, FF22841C62E2BB82, B54A00247379DDA4, AE89395D7AA1BF3E, E6ADC0E6528D01BC, F8A29C999B401D3E);
	}

	static ::System::Void FE733CE8CA3448EC(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::PlaneIdentifier F91819856C862CCF, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Int32 FF22841C62E2BB82, ::System::Int32 B54A00247379DDA4, ::System::Single AF4B6CFF2D5A5326, ::System::Single E6ADC0E6528D01BC, ::System::Single F8A29C999B401D3E, ::EBE126A97C1F0568_WallSide A2135811BC9278BD)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::EBE126A97C1F0568_WallSide))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_FE733CE8CA3448EC_OFFSET))(B10D4AF33AA929E1, F91819856C862CCF, ABCD197CBA3CDB20, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, FF22841C62E2BB82, B54A00247379DDA4, AF4B6CFF2D5A5326, E6ADC0E6528D01BC, F8A29C999B401D3E, A2135811BC9278BD);
	}

	static ::miHoYo::HYG::PlaneIdentifier FEABCC77D957DD37(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::System::UInt64 FB4A3C55DE66C4A2, ::System::UInt32 A3F71CD8D10228F9, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Int32 FF22841C62E2BB82, ::System::Int32 B54A00247379DDA4, ::System::Single AE89395D7AA1BF3E, ::System::Single A6D7385733D8B47E, ::UnityEngine::Vector3 F00D1D7DB73AC701, ::System::String* A647DED12DEDADCB, ::PlaneTag AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::PlaneIdentifier(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::AbstractPlaneData*, ::System::UInt64, ::System::UInt32, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::String*, ::PlaneTag))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_FEABCC77D957DD37_OFFSET))(B10D4AF33AA929E1, ABCD197CBA3CDB20, FB4A3C55DE66C4A2, A3F71CD8D10228F9, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, FF22841C62E2BB82, B54A00247379DDA4, AE89395D7AA1BF3E, A6D7385733D8B47E, F00D1D7DB73AC701, A647DED12DEDADCB, AF861BD530DB4C30);
	}

	static ::System::Void F2017C5CC2BA35FF(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::System::UInt64 FB4A3C55DE66C4A2)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::System::UInt64))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_F2017C5CC2BA35FF_OFFSET))(B10D4AF33AA929E1, FB4A3C55DE66C4A2);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* A7F541952FB3D944(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::BDC1D91C43AE8125 A3A86EDAC6A6B789, ::System::UInt64 FB4A3C55DE66C4A2, ::miHoYo::HYG::UGC::Region::RegionType A0B8033B721919AE)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*(*)(::miHoYo::HYG::PlaneManager*, ::BDC1D91C43AE8125, ::System::UInt64, ::miHoYo::HYG::UGC::Region::RegionType))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_A7F541952FB3D944_OFFSET))(B10D4AF33AA929E1, A3A86EDAC6A6B789, FB4A3C55DE66C4A2, A0B8033B721919AE);
	}

	static ::miHoYo::HYG::PlaneIdentifier F5D8DB9526230B74(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::System::UInt64 FB4A3C55DE66C4A2, ::System::UInt32 A3F71CD8D10228F9, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Single AE89395D7AA1BF3E, ::System::String* A647DED12DEDADCB)
	{
		return ((::miHoYo::HYG::PlaneIdentifier(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::AbstractPlaneData*, ::System::UInt64, ::System::UInt32, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_F5D8DB9526230B74_OFFSET))(B10D4AF33AA929E1, ABCD197CBA3CDB20, FB4A3C55DE66C4A2, A3F71CD8D10228F9, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, AE89395D7AA1BF3E, A647DED12DEDADCB);
	}

	static ::System::Void F6F6391A3378FD12(::System::Boolean E36EA5DC1B82B52A, ::System::Single& B1063BBFFAD7BFE1, ::System::Single& AED6DF240A65BC06)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_F6F6391A3378FD12_OFFSET))(E36EA5DC1B82B52A, B1063BBFFAD7BFE1, AED6DF240A65BC06);
	}

	static ::UnityEngine::Vector3 BC844ED79DDEE31D(::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::System::Single B1063BBFFAD7BFE1, ::System::Single AED6DF240A65BC06, ::System::Single AE89395D7AA1BF3E, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::AbstractPlaneData*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_BC844ED79DDEE31D_OFFSET))(ABCD197CBA3CDB20, B1063BBFFAD7BFE1, AED6DF240A65BC06, AE89395D7AA1BF3E, FFBD0A9F04687CA3, BCE7ABB9696C7107);
	}

	static ::System::Void F5122E0F0DDD02DC(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::PlaneIdentifier F91819856C862CCF, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Int32 FF22841C62E2BB82, ::System::Int32 B54A00247379DDA4, ::System::Single AF4B6CFF2D5A5326, ::System::Single E6ADC0E6528D01BC, ::System::Single F8A29C999B401D3E, ::EBE126A97C1F0568_WallSide A2135811BC9278BD)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::EBE126A97C1F0568_WallSide))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_F5122E0F0DDD02DC_OFFSET))(B10D4AF33AA929E1, F91819856C862CCF, ABCD197CBA3CDB20, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, FF22841C62E2BB82, B54A00247379DDA4, AF4B6CFF2D5A5326, E6ADC0E6528D01BC, F8A29C999B401D3E, A2135811BC9278BD);
	}

	static ::miHoYo::HYG::PlaneIdentifier F2836A08EC42D255(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::System::UInt64 FB4A3C55DE66C4A2, ::System::UInt32 A3F71CD8D10228F9, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Int32 FF22841C62E2BB82, ::System::Int32 B54A00247379DDA4, ::System::Single AF4B6CFF2D5A5326, ::System::Single E6ADC0E6528D01BC, ::System::Single F8A29C999B401D3E, ::EBE126A97C1F0568_WallSide A2135811BC9278BD, ::System::String* A647DED12DEDADCB)
	{
		return ((::miHoYo::HYG::PlaneIdentifier(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::AbstractPlaneData*, ::System::UInt64, ::System::UInt32, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::EBE126A97C1F0568_WallSide, ::System::String*))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_F2836A08EC42D255_OFFSET))(B10D4AF33AA929E1, ABCD197CBA3CDB20, FB4A3C55DE66C4A2, A3F71CD8D10228F9, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, FF22841C62E2BB82, B54A00247379DDA4, AF4B6CFF2D5A5326, E6ADC0E6528D01BC, F8A29C999B401D3E, A2135811BC9278BD, A647DED12DEDADCB);
	}

	static ::System::Void B274FF3591DB0F7E(::miHoYo::HYG::PlaneManager* B10D4AF33AA929E1, ::miHoYo::HYG::PlaneIdentifier F91819856C862CCF, ::miHoYo::HYG::AbstractPlaneData* ABCD197CBA3CDB20, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::UnityEngine::Quaternion BF0C7F55547F587E, ::System::Single AE89395D7AA1BF3E, ::System::Single A6D7385733D8B47E, ::UnityEngine::Vector3 F00D1D7DB73AC701)
	{
		return ((::System::Void(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EBE126A97C1F0568_B274FF3591DB0F7E_OFFSET))(B10D4AF33AA929E1, F91819856C862CCF, ABCD197CBA3CDB20, FFBD0A9F04687CA3, BCE7ABB9696C7107, BF0C7F55547F587E, AE89395D7AA1BF3E, A6D7385733D8B47E, F00D1D7DB73AC701);
	}
};
