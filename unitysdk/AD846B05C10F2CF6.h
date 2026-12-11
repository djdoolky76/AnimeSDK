#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FurnitureEdit/AutoPlace/FilterReason.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/A353169142A20400.h"
#include "unitysdk/AB953E68643CE033.h"
#include "unitysdk/B367B31CB29D8460.h"
#include "unitysdk/E06EDAE20E7E4D80.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

class A54140B8FFD4CC1D;
class AD846B05C10F2CF6_F8090A4C666C75F7;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG::FurnitureEdit::AutoPlace { class AutoPlaceScoreFormulaConfig; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define AD846B05C10F2CF6_A00DD83E9E910D28_1_OFFSET UNITYSDK_OFFSET(0xB73E3E0)
#define AD846B05C10F2CF6_A00DD83E9E910D28_OFFSET UNITYSDK_OFFSET(0xB741EA0)
#define AD846B05C10F2CF6_A0866B53C707E2CF_OFFSET UNITYSDK_OFFSET(0xB7422E0)
#define AD846B05C10F2CF6_A5602C044570B601_OFFSET UNITYSDK_OFFSET(0xB740130)
#define AD846B05C10F2CF6_A72A777889A5C732_OFFSET UNITYSDK_OFFSET(0xB740760)
#define AD846B05C10F2CF6_A750F49DFD5BE0EE_OFFSET UNITYSDK_OFFSET(0xB73E290)
#define AD846B05C10F2CF6_A7FCF8D2717FD494_OFFSET UNITYSDK_OFFSET(0xB7409C0)
#define AD846B05C10F2CF6_A87618F3A1458369_OFFSET UNITYSDK_OFFSET(0xB744870)
#define AD846B05C10F2CF6_AA5D35F098DA9994_OFFSET UNITYSDK_OFFSET(0xB73EE60)
#define AD846B05C10F2CF6_AD25101328502658_OFFSET UNITYSDK_OFFSET(0xB73F6A0)
#define AD846B05C10F2CF6_AF728B27B2D5A86E_OFFSET UNITYSDK_OFFSET(0xB745310)
#define AD846B05C10F2CF6_B57D76ECBDF72627_OFFSET UNITYSDK_OFFSET(0xB744010)
#define AD846B05C10F2CF6_B809C2120351D485_OFFSET UNITYSDK_OFFSET(0xB73CE60)
#define AD846B05C10F2CF6_B8DC336F20100F84_OFFSET UNITYSDK_OFFSET(0xB7410C0)
#define AD846B05C10F2CF6_BC4900D3486FB501_OFFSET UNITYSDK_OFFSET(0xB7436F0)
#define AD846B05C10F2CF6_BEB925CE085274B4_OFFSET UNITYSDK_OFFSET(0xB73F370)
#define AD846B05C10F2CF6_E0411BA7E34C217C_OFFSET UNITYSDK_OFFSET(0xB74A320)
#define AD846B05C10F2CF6_E04A32AFD45A094F_OFFSET UNITYSDK_OFFSET(0xB73F950)
#define AD846B05C10F2CF6_E0EA18F954ABD5B8_OFFSET UNITYSDK_OFFSET(0xB740690)
#define AD846B05C10F2CF6_E1FF747F0FA93C60_OFFSET UNITYSDK_OFFSET(0xB74A710)
#define AD846B05C10F2CF6_E38C362640740F7C_OFFSET UNITYSDK_OFFSET(0xB7417D0)
#define AD846B05C10F2CF6_E77396E7F64C2FFA_1_OFFSET UNITYSDK_OFFSET(0xB74AA00)
#define AD846B05C10F2CF6_E77396E7F64C2FFA_2_OFFSET UNITYSDK_OFFSET(0xB74ABC0)
#define AD846B05C10F2CF6_E77396E7F64C2FFA_3_OFFSET UNITYSDK_OFFSET(0xB740F30)
#define AD846B05C10F2CF6_E77396E7F64C2FFA_OFFSET UNITYSDK_OFFSET(0xB740DB0)
#define AD846B05C10F2CF6_FA93B785DB31286B_OFFSET UNITYSDK_OFFSET(0xB74A1F0)
#define AD846B05C10F2CF6_FC9675CC2C92AE60_OFFSET UNITYSDK_OFFSET(0xB744240)
#define AD846B05C10F2CF6_FE36988922FFEF62_OFFSET UNITYSDK_OFFSET(0xB73FDC0)
#define AD846B05C10F2CF6_FEC5B35049F01B20_OFFSET UNITYSDK_OFFSET(0xB740480)
#define AD846B05C10F2CF6__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7421B0)

inline static constexpr unsigned int AD846B05C10F2CF6_TypeDefinitionIndex = 8632;

class AD846B05C10F2CF6 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_F0DE80222AC3FC3D()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AD846B05C10F2CF6_TypeDefinitionIndex)->GetStaticField(0xC938, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_A4CAC694642A1DFF()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AD846B05C10F2CF6_TypeDefinitionIndex)->GetStaticField(0xC940, 2);
	}
	// static const ::System::Single AC8CC6172B25522E; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AD846B05C10F2CF6__CCTOR_OFFSET))();
	}

	static ::System::Void B809C2120351D485(::System::UInt32 E036F1BF3F3F9F97, ::A54140B8FFD4CC1D* A546F8ECDE6F0EBB, ::E06EDAE20E7E4D80& B3A520062982CAA4, ::miHoYo::HYG::PlaneIdentifier& BF4336AD773DF930, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B, ::A54140B8FFD4CC1D* B72C3DCED618959E, ::miHoYo::HYG::PlaneIdentifier& BD3A4346E5D28C35, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA, ::AD846B05C10F2CF6_F8090A4C666C75F7* EB32BF1284D223EA, ::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Boolean B838E119BC8E1F14)
	{
		return ((::System::Void(*)(::System::UInt32, ::A54140B8FFD4CC1D*, ::E06EDAE20E7E4D80&, ::miHoYo::HYG::PlaneIdentifier&, ::UnityEngine::Vector2Int, ::System::UInt32, ::miHoYo::HYG::ExcelData::BEntityCfg, ::A54140B8FFD4CC1D*, ::miHoYo::HYG::PlaneIdentifier&, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*, ::AD846B05C10F2CF6_F8090A4C666C75F7*, ::System::Text::StringBuilder*, ::System::Boolean))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_B809C2120351D485_OFFSET))(E036F1BF3F3F9F97, A546F8ECDE6F0EBB, B3A520062982CAA4, BF4336AD773DF930, F0C4195D45FF4AC5, A798D77589A1327C, A8159DA8B996FF9B, B72C3DCED618959E, BD3A4346E5D28C35, AA5AC2DB2A7B17BA, EB32BF1284D223EA, F6B9AE4BB8478CD7, B838E119BC8E1F14);
	}

	static ::System::Boolean AD25101328502658(::A353169142A20400& FD32EB4EB51DC38A, ::E06EDAE20E7E4D80& EFF8DE3240CAF48C, ::miHoYo::HYG::PlaneIdentifier& A020C6887E618D7B, ::UnityEngine::Vector2Int& AF0993BB8BD487E0, ::miHoYo::HYG::FaceDir& ACDE3B4AB47C0CA6)
	{
		return ((::System::Boolean(*)(::A353169142A20400&, ::E06EDAE20E7E4D80&, ::miHoYo::HYG::PlaneIdentifier&, ::UnityEngine::Vector2Int&, ::miHoYo::HYG::FaceDir&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_AD25101328502658_OFFSET))(FD32EB4EB51DC38A, EFF8DE3240CAF48C, A020C6887E618D7B, AF0993BB8BD487E0, ACDE3B4AB47C0CA6);
	}

	static ::System::String* E04A32AFD45A094F(::A353169142A20400& A9CF98C4ADA39894, ::E06EDAE20E7E4D80& B3A520062982CAA4)
	{
		return ((::System::String*(*)(::A353169142A20400&, ::E06EDAE20E7E4D80&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E04A32AFD45A094F_OFFSET))(A9CF98C4ADA39894, B3A520062982CAA4);
	}

	static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FE36988922FFEF62(::A54140B8FFD4CC1D* A546F8ECDE6F0EBB, ::E06EDAE20E7E4D80& B3A520062982CAA4)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::A54140B8FFD4CC1D*, ::E06EDAE20E7E4D80&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_FE36988922FFEF62_OFFSET))(A546F8ECDE6F0EBB, B3A520062982CAA4);
	}

	static ::System::Boolean FEC5B35049F01B20(::A54140B8FFD4CC1D* F26414C46C419C55)
	{
		return ((::System::Boolean(*)(::A54140B8FFD4CC1D*))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_FEC5B35049F01B20_OFFSET))(F26414C46C419C55);
	}

	static ::System::Single BEB925CE085274B4(::System::UInt32 FB4CDA1520F3ECBF, ::AB953E68643CE033& F26414C46C419C55, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA)
	{
		return ((::System::Single(*)(::System::UInt32, ::AB953E68643CE033&, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_BEB925CE085274B4_OFFSET))(FB4CDA1520F3ECBF, F26414C46C419C55, AA5AC2DB2A7B17BA);
	}

	static ::System::Boolean E0EA18F954ABD5B8(::miHoYo::HYG::PlaneIdentifier& FCE701EDA934F910, ::miHoYo::HYG::PlaneIdentifier& EE5C8537E55DE083)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::PlaneIdentifier&, ::miHoYo::HYG::PlaneIdentifier&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E0EA18F954ABD5B8_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
	}

	static ::System::Boolean A72A777889A5C732(::A353169142A20400& FD32EB4EB51DC38A, ::E06EDAE20E7E4D80& EFF8DE3240CAF48C, ::System::UInt32 EB158AE704913530, ::System::UInt32 B1C84F569319781E, ::B367B31CB29D8460& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::A353169142A20400&, ::E06EDAE20E7E4D80&, ::System::UInt32, ::System::UInt32, ::B367B31CB29D8460&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A72A777889A5C732_OFFSET))(FD32EB4EB51DC38A, EFF8DE3240CAF48C, EB158AE704913530, B1C84F569319781E, EA4F97DD668BF1E6);
	}

	static ::System::Boolean A7FCF8D2717FD494(::System::UInt32 A798D77589A1327C, ::System::UInt32& A6E6CCD9E2F34716, ::UnityEngine::Vector2Int& F0C4195D45FF4AC5, ::miHoYo::HYG::ExcelData::BEntityCfg& A8159DA8B996FF9B)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32&, ::UnityEngine::Vector2Int&, ::miHoYo::HYG::ExcelData::BEntityCfg&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A7FCF8D2717FD494_OFFSET))(A798D77589A1327C, A6E6CCD9E2F34716, F0C4195D45FF4AC5, A8159DA8B996FF9B);
	}

	static ::System::String* A750F49DFD5BE0EE(::miHoYo::HYG::PlaneIdentifier& BF4336AD773DF930)
	{
		return ((::System::String*(*)(::miHoYo::HYG::PlaneIdentifier&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A750F49DFD5BE0EE_OFFSET))(BF4336AD773DF930);
	}

	static ::System::Boolean E77396E7F64C2FFA(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Int32 BEDB4479D2D954F3, ::System::String*& E529C14160178887, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& A297F0E2BE10F66B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& F3B437824BF67A89, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& EEC57ECED80BC013)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32, ::System::String*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E77396E7F64C2FFA_OFFSET))(A798D77589A1327C, BAB8A82313B3CEA9, BEDB4479D2D954F3, E529C14160178887, A297F0E2BE10F66B, F3B437824BF67A89, EEC57ECED80BC013);
	}

	static ::System::Void B8DC336F20100F84(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::A54140B8FFD4CC1D* F26414C46C419C55, ::A353169142A20400& A9CF98C4ADA39894, ::E06EDAE20E7E4D80& B3A520062982CAA4, ::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::A54140B8FFD4CC1D*, ::A353169142A20400&, ::E06EDAE20E7E4D80&, ::miHoYo::HYG::ExcelData::BEntityCfg))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_B8DC336F20100F84_OFFSET))(F6B9AE4BB8478CD7, F26414C46C419C55, A9CF98C4ADA39894, B3A520062982CAA4, A8159DA8B996FF9B);
	}

	static ::System::Boolean A00DD83E9E910D28(::A353169142A20400& A9CF98C4ADA39894, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::E06EDAE20E7E4D80& B3A520062982CAA4, ::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B, ::System::String*& E38A9A90F743834C)
	{
		return ((::System::Boolean(*)(::A353169142A20400&, ::UnityEngine::Vector2Int, ::E06EDAE20E7E4D80&, ::miHoYo::HYG::ExcelData::BEntityCfg, ::System::String*&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A00DD83E9E910D28_OFFSET))(A9CF98C4ADA39894, F0C4195D45FF4AC5, B3A520062982CAA4, A8159DA8B996FF9B, E38A9A90F743834C);
	}

	static ::System::Void E38C362640740F7C(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* AF861BD530DB4C30, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* E8B66F5C1BEB1AAD, ::A54140B8FFD4CC1D* F26414C46C419C55, ::E06EDAE20E7E4D80& B3A520062982CAA4)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*, ::A54140B8FFD4CC1D*, ::E06EDAE20E7E4D80&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E38C362640740F7C_OFFSET))(F6B9AE4BB8478CD7, AF861BD530DB4C30, E8B66F5C1BEB1AAD, F26414C46C419C55, B3A520062982CAA4);
	}

	static ::System::Boolean A0866B53C707E2CF(::System::UInt32 A798D77589A1327C, ::System::UInt32 A6E6CCD9E2F34716, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Int32 BEDB4479D2D954F3, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA, ::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>* E3ECF28C4CBCB2F4, ::System::Collections::Generic::ISet_1<::System::UInt64>* F62CD602309BF5D2, ::B367B31CB29D8460& EA4F97DD668BF1E6, ::System::String*& E529C14160178887, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& A297F0E2BE10F66B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& F3B437824BF67A89, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& EEC57ECED80BC013, ::System::Boolean B838E119BC8E1F14)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::UnityEngine::Vector2Int, ::miHoYo::HYG::ExcelData::BEntityCfg, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*, ::System::Text::StringBuilder*, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>*, ::System::Collections::Generic::ISet_1<::System::UInt64>*, ::B367B31CB29D8460&, ::System::String*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A0866B53C707E2CF_OFFSET))(A798D77589A1327C, A6E6CCD9E2F34716, F0C4195D45FF4AC5, A8159DA8B996FF9B, BAB8A82313B3CEA9, BEDB4479D2D954F3, AA5AC2DB2A7B17BA, F6B9AE4BB8478CD7, E3ECF28C4CBCB2F4, F62CD602309BF5D2, EA4F97DD668BF1E6, E529C14160178887, A297F0E2BE10F66B, F3B437824BF67A89, EEC57ECED80BC013, B838E119BC8E1F14);
	}

	static ::System::Boolean AF728B27B2D5A86E(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Int32 BEDB4479D2D954F3, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>* E3ECF28C4CBCB2F4, ::System::Collections::Generic::ISet_1<::System::UInt64>* F62CD602309BF5D2, ::B367B31CB29D8460& EA4F97DD668BF1E6, ::System::String*& E529C14160178887, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& A297F0E2BE10F66B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& F3B437824BF67A89, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& EEC57ECED80BC013, ::System::Boolean B838E119BC8E1F14)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>*, ::System::Collections::Generic::ISet_1<::System::UInt64>*, ::B367B31CB29D8460&, ::System::String*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_AF728B27B2D5A86E_OFFSET))(A798D77589A1327C, BAB8A82313B3CEA9, BEDB4479D2D954F3, AA5AC2DB2A7B17BA, E3ECF28C4CBCB2F4, F62CD602309BF5D2, EA4F97DD668BF1E6, E529C14160178887, A297F0E2BE10F66B, F3B437824BF67A89, EEC57ECED80BC013, B838E119BC8E1F14);
	}

	static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A5602C044570B601(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* F527AD1856EF7CE2, ::E06EDAE20E7E4D80& B3A520062982CAA4)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*, ::E06EDAE20E7E4D80&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A5602C044570B601_OFFSET))(F527AD1856EF7CE2, B3A520062982CAA4);
	}

	static ::System::Void E0411BA7E34C217C(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32& F6B73CBE19A1D1DA, ::System::Int32 E56CD3D954190DFC, ::A353169142A20400& A9CF98C4ADA39894, ::E06EDAE20E7E4D80& B3A520062982CAA4, ::System::Single E9524D868724EE1C, ::System::String* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32&, ::System::Int32, ::A353169142A20400&, ::E06EDAE20E7E4D80&, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E0411BA7E34C217C_OFFSET))(F6B9AE4BB8478CD7, F6B73CBE19A1D1DA, E56CD3D954190DFC, A9CF98C4ADA39894, B3A520062982CAA4, E9524D868724EE1C, EA4F97DD668BF1E6);
	}

	static ::System::Boolean A00DD83E9E910D28_1(::A353169142A20400& A9CF98C4ADA39894, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::E06EDAE20E7E4D80& B3A520062982CAA4, ::miHoYo::HYG::Entities::EditingEntityData& B2EA020BD5EE081E, ::System::String*& E38A9A90F743834C)
	{
		return ((::System::Boolean(*)(::A353169142A20400&, ::UnityEngine::Vector2Int, ::E06EDAE20E7E4D80&, ::miHoYo::HYG::Entities::EditingEntityData&, ::System::String*&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A00DD83E9E910D28_1_OFFSET))(A9CF98C4ADA39894, F0C4195D45FF4AC5, B3A520062982CAA4, B2EA020BD5EE081E, E38A9A90F743834C);
	}

	static ::System::Void FC9675CC2C92AE60(::System::UInt32 E036F1BF3F3F9F97, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* F4363AE15C0F9A7F, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B, ::A54140B8FFD4CC1D* B72C3DCED618959E, ::miHoYo::HYG::PlaneIdentifier BD3A4346E5D28C35, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>* E3ECF28C4CBCB2F4, ::AD846B05C10F2CF6_F8090A4C666C75F7* EB32BF1284D223EA, ::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Boolean B838E119BC8E1F14)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*, ::miHoYo::HYG::UGC::Region::Region*, ::UnityEngine::Vector2Int, ::System::UInt32, ::miHoYo::HYG::ExcelData::BEntityCfg, ::A54140B8FFD4CC1D*, ::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>*, ::AD846B05C10F2CF6_F8090A4C666C75F7*, ::System::Text::StringBuilder*, ::System::Boolean))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_FC9675CC2C92AE60_OFFSET))(E036F1BF3F3F9F97, F4363AE15C0F9A7F, BAB8A82313B3CEA9, F0C4195D45FF4AC5, A798D77589A1327C, A8159DA8B996FF9B, B72C3DCED618959E, BD3A4346E5D28C35, AA5AC2DB2A7B17BA, E3ECF28C4CBCB2F4, EB32BF1284D223EA, F6B9AE4BB8478CD7, B838E119BC8E1F14);
	}

	static ::System::Boolean E77396E7F64C2FFA_1(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Int32 BEDB4479D2D954F3, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>* E3ECF28C4CBCB2F4, ::System::Collections::Generic::ISet_1<::System::UInt64>* F62CD602309BF5D2, ::B367B31CB29D8460& EA4F97DD668BF1E6, ::System::String*& E529C14160178887, ::System::Boolean B838E119BC8E1F14)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>*, ::System::Collections::Generic::ISet_1<::System::UInt64>*, ::B367B31CB29D8460&, ::System::String*&, ::System::Boolean))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E77396E7F64C2FFA_1_OFFSET))(A798D77589A1327C, BAB8A82313B3CEA9, BEDB4479D2D954F3, AA5AC2DB2A7B17BA, E3ECF28C4CBCB2F4, F62CD602309BF5D2, EA4F97DD668BF1E6, E529C14160178887, B838E119BC8E1F14);
	}

	static ::AB953E68643CE033 AA5D35F098DA9994(::System::UInt32 E036F1BF3F3F9F97, ::A54140B8FFD4CC1D* A546F8ECDE6F0EBB, ::A353169142A20400& A9CF98C4ADA39894, ::miHoYo::HYG::PlaneIdentifier BF4336AD773DF930, ::A54140B8FFD4CC1D* B72C3DCED618959E, ::miHoYo::HYG::PlaneIdentifier BD3A4346E5D28C35)
	{
		return ((::AB953E68643CE033(*)(::System::UInt32, ::A54140B8FFD4CC1D*, ::A353169142A20400&, ::miHoYo::HYG::PlaneIdentifier, ::A54140B8FFD4CC1D*, ::miHoYo::HYG::PlaneIdentifier))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_AA5D35F098DA9994_OFFSET))(E036F1BF3F3F9F97, A546F8ECDE6F0EBB, A9CF98C4ADA39894, BF4336AD773DF930, B72C3DCED618959E, BD3A4346E5D28C35);
	}

	static ::System::Boolean E77396E7F64C2FFA_2(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Int32 BEDB4479D2D954F3, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>* E3ECF28C4CBCB2F4, ::B367B31CB29D8460& EA4F97DD668BF1E6, ::System::String*& E529C14160178887)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>*, ::B367B31CB29D8460&, ::System::String*&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E77396E7F64C2FFA_2_OFFSET))(A798D77589A1327C, BAB8A82313B3CEA9, BEDB4479D2D954F3, AA5AC2DB2A7B17BA, E3ECF28C4CBCB2F4, EA4F97DD668BF1E6, E529C14160178887);
	}

	static ::System::Boolean FA93B785DB31286B(::System::UInt32 A798D77589A1327C, ::Il2CppArray<::System::String*>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_FA93B785DB31286B_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Boolean E77396E7F64C2FFA_3(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Int32 BEDB4479D2D954F3, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig* AA5AC2DB2A7B17BA, ::System::String*& E529C14160178887, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& A297F0E2BE10F66B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& F3B437824BF67A89, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& EEC57ECED80BC013)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32, ::miHoYo::HYG::FurnitureEdit::AutoPlace::AutoPlaceScoreFormulaConfig*, ::System::String*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E77396E7F64C2FFA_3_OFFSET))(A798D77589A1327C, BAB8A82313B3CEA9, BEDB4479D2D954F3, AA5AC2DB2A7B17BA, E529C14160178887, A297F0E2BE10F66B, F3B437824BF67A89, EEC57ECED80BC013);
	}

	static ::A54140B8FFD4CC1D* BC4900D3486FB501(::A54140B8FFD4CC1D* A546F8ECDE6F0EBB, ::E06EDAE20E7E4D80& EFF8DE3240CAF48C, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>* E3ECF28C4CBCB2F4)
	{
		return ((::A54140B8FFD4CC1D*(*)(::A54140B8FFD4CC1D*, ::E06EDAE20E7E4D80&, ::System::Collections::Generic::IReadOnlyList_1<::B367B31CB29D8460>*))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_BC4900D3486FB501_OFFSET))(A546F8ECDE6F0EBB, EFF8DE3240CAF48C, E3ECF28C4CBCB2F4);
	}

	static ::System::Void B57D76ECBDF72627(::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* F4363AE15C0F9A7F, ::System::Collections::Generic::ISet_1<::System::UInt64>* F23FAD4D6B3AA754)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*, ::System::Collections::Generic::ISet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_B57D76ECBDF72627_OFFSET))(F4363AE15C0F9A7F, F23FAD4D6B3AA754);
	}

	static ::System::String* E1FF747F0FA93C60(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FurnitureEdit::AutoPlace::FilterReason, ::System::Int32>* E7128B22D0D9E797)
	{
		return ((::System::String*(*)(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FurnitureEdit::AutoPlace::FilterReason, ::System::Int32>*))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_E1FF747F0FA93C60_OFFSET))(E7128B22D0D9E797);
	}

	static ::System::String* A87618F3A1458369(::AB953E68643CE033& F26414C46C419C55)
	{
		return ((::System::String*(*)(::AB953E68643CE033&))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A87618F3A1458369_OFFSET))(F26414C46C419C55);
	}
};
