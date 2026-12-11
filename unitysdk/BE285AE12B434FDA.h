#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatUICfg.h"

class EFB4629AE37755B3;
namespace Proto { class EntityData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class HabitatConfig; }
namespace miHoYo::HYG { class HabitatReferEntity; }
namespace miHoYo::HYG { class HabitatReferEntityItem; }
namespace miHoYo::HYG { class HabitatRepairRequirement; }
namespace miHoYo::HYG { class HabitatTargetExpression; }
namespace miHoYo::HYG { class HabitatUIConfig; }

#define BE285AE12B434FDA_A13E05AFA6C87B58_OFFSET UNITYSDK_OFFSET(0xC7F98B0)
#define BE285AE12B434FDA_A458443FE42BFA26_OFFSET UNITYSDK_OFFSET(0xC7FB560)
#define BE285AE12B434FDA_A61491B16E36D77C_OFFSET UNITYSDK_OFFSET(0xC7FA300)
#define BE285AE12B434FDA_A63BB041398379B3_OFFSET UNITYSDK_OFFSET(0xC7FAEC0)
#define BE285AE12B434FDA_A6947951B74F57FF_OFFSET UNITYSDK_OFFSET(0xC7FC170)
#define BE285AE12B434FDA_AB02EA30FA118C07_OFFSET UNITYSDK_OFFSET(0xC7F9BA0)
#define BE285AE12B434FDA_AB3FA2E756C3D24B_OFFSET UNITYSDK_OFFSET(0xC7F88E0)
#define BE285AE12B434FDA_ADCD256AFD22D91D_OFFSET UNITYSDK_OFFSET(0xC7F9800)
#define BE285AE12B434FDA_AEA8E7FB124A18D2_OFFSET UNITYSDK_OFFSET(0xC7FADD0)
#define BE285AE12B434FDA_B25671328E7F2A9A_OFFSET UNITYSDK_OFFSET(0xC7FB450)
#define BE285AE12B434FDA_B6389C00533B4C18_OFFSET UNITYSDK_OFFSET(0xC7FA8F0)
#define BE285AE12B434FDA_E0734420296F610C_OFFSET UNITYSDK_OFFSET(0xC7F8C40)
#define BE285AE12B434FDA_E12AD967EE66AC8C_OFFSET UNITYSDK_OFFSET(0xC7F9660)
#define BE285AE12B434FDA_E41D88B56B5509A1_OFFSET UNITYSDK_OFFSET(0xC7F9080)
#define BE285AE12B434FDA_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xC7FA0C0)
#define BE285AE12B434FDA_EDB672C02597BBB9_OFFSET UNITYSDK_OFFSET(0xC7FBF70)
#define BE285AE12B434FDA_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC7FC0D0)
#define BE285AE12B434FDA_F07BB51E2914E4BC_OFFSET UNITYSDK_OFFSET(0xC7F8D40)
#define BE285AE12B434FDA_F140A3724BAA0D53_OFFSET UNITYSDK_OFFSET(0xC7FA680)
#define BE285AE12B434FDA_F782AAB466EAEEEC_OFFSET UNITYSDK_OFFSET(0xC7FBAD0)
#define BE285AE12B434FDA_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC7FB2E0)
#define BE285AE12B434FDA__CTOR_OFFSET UNITYSDK_OFFSET(0xC7FA840)

inline static constexpr unsigned int BE285AE12B434FDA_TypeDefinitionIndex = 14366;

class BE285AE12B434FDA : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::HabitatConfig*>* F3E3AB9581B22504; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::HabitatUIConfig*>* AA399A53CE7B3026; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE285AE12B434FDA__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::Proto::EntityData*>* AB3FA2E756C3D24B(::System::UInt32 E7A5091D47F176AE, ::System::String* A2A5B7D3C4F87021)
	{
		return ((::System::Collections::Generic::List_1<::Proto::EntityData*>*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_AB3FA2E756C3D24B_OFFSET))(E7A5091D47F176AE, A2A5B7D3C4F87021);
	}

	static ::miHoYo::HYG::HabitatUIConfig* E0734420296F610C(::miHoYo::HYG::ExcelData::BHabitatUICfg AE9AFA4C0B73C141)
	{
		return ((::miHoYo::HYG::HabitatUIConfig*(*)(::miHoYo::HYG::ExcelData::BHabitatUICfg))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_E0734420296F610C_OFFSET))(AE9AFA4C0B73C141);
	}

	static ::System::Void F07BB51E2914E4BC(::System::UInt32 E7A5091D47F176AE, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntity*>* BB6C2FF6C7F85FD1, ::System::Collections::Generic::List_1<::System::Object*>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntity*>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_F07BB51E2914E4BC_OFFSET))(E7A5091D47F176AE, BB6C2FF6C7F85FD1, EA4F97DD668BF1E6);
	}

	static ::System::Boolean E41D88B56B5509A1(::System::UInt32 E7A5091D47F176AE, ::System::String* F702B42BF3078ADF, ::System::String* EE5C8537E55DE083, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntityItem*>*& A4EC6BB9DFA89506, ::System::Boolean& B60783914394B8E5)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntityItem*>*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_E41D88B56B5509A1_OFFSET))(E7A5091D47F176AE, F702B42BF3078ADF, EE5C8537E55DE083, A4EC6BB9DFA89506, B60783914394B8E5);
	}

	static ::System::Void ADCD256AFD22D91D(::System::UInt32 E7A5091D47F176AE, ::System::String* BB816F0D484744A9, ::System::String* E65F6A9A75329EE3)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_ADCD256AFD22D91D_OFFSET))(E7A5091D47F176AE, BB816F0D484744A9, E65F6A9A75329EE3);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatRepairRequirement*>* A13E05AFA6C87B58(::System::UInt32 E7A5091D47F176AE, ::System::String* E65F6A9A75329EE3, ::System::String* BB816F0D484744A9)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatRepairRequirement*>*(*)(::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_A13E05AFA6C87B58_OFFSET))(E7A5091D47F176AE, E65F6A9A75329EE3, BB816F0D484744A9);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 E7A5091D47F176AE, ::miHoYo::HYG::HabitatConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::HabitatConfig*&))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_E7693FED259C2328_OFFSET))(this, E7A5091D47F176AE, F060E33C3417F783);
	}

	static ::System::Boolean F140A3724BAA0D53(::System::UInt32 E7A5091D47F176AE, ::System::String* BB816F0D484744A9, ::System::String* F702B42BF3078ADF, ::System::String* EE34FE37E3BCFEDF, ::System::UInt32& A8641AFB2F850245)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_F140A3724BAA0D53_OFFSET))(E7A5091D47F176AE, BB816F0D484744A9, F702B42BF3078ADF, EE34FE37E3BCFEDF, A8641AFB2F850245);
	}

	static ::System::Boolean AB02EA30FA118C07(::System::UInt32 E7A5091D47F176AE, ::System::String* BB816F0D484744A9, ::System::String* F702B42BF3078ADF, ::miHoYo::HYG::HabitatRepairRequirement*& E81EDDA2E9A67668)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::String*, ::miHoYo::HYG::HabitatRepairRequirement*&))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_AB02EA30FA118C07_OFFSET))(E7A5091D47F176AE, BB816F0D484744A9, F702B42BF3078ADF, E81EDDA2E9A67668);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::UnityEngine::Vector2Int B25671328E7F2A9A(::miHoYo::HYG::ExcelData::BHabitatCfg AE9AFA4C0B73C141)
	{
		return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::ExcelData::BHabitatCfg))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_B25671328E7F2A9A_OFFSET))(AE9AFA4C0B73C141);
	}

	static ::miHoYo::HYG::HabitatTargetExpression* A63BB041398379B3(::System::String* E65F6A9A75329EE3)
	{
		return ((::miHoYo::HYG::HabitatTargetExpression*(*)(::System::String*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_A63BB041398379B3_OFFSET))(E65F6A9A75329EE3);
	}

	static ::miHoYo::HYG::HabitatConfig* A61491B16E36D77C(::miHoYo::HYG::ExcelData::BHabitatCfg AE9AFA4C0B73C141)
	{
		return ((::miHoYo::HYG::HabitatConfig*(*)(::miHoYo::HYG::ExcelData::BHabitatCfg))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_A61491B16E36D77C_OFFSET))(AE9AFA4C0B73C141);
	}

	static ::System::String* B6389C00533B4C18(::System::String* ED98CF975E7FF3B0, ::System::Single& A8424F2714E5404C, ::System::Single& ECC450CEF0FCD256)
	{
		return ((::System::String*(*)(::System::String*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_B6389C00533B4C18_OFFSET))(ED98CF975E7FF3B0, A8424F2714E5404C, ECC450CEF0FCD256);
	}

	static ::System::Void F782AAB466EAEEEC(::System::UInt32 E7A5091D47F176AE, ::System::String* E65F6A9A75329EE3, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntity*>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntity*>*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_F782AAB466EAEEEC_OFFSET))(E7A5091D47F176AE, E65F6A9A75329EE3, EA4F97DD668BF1E6);
	}

	static ::System::Boolean AEA8E7FB124A18D2(::System::String* E8A34EEC7429B6FE)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_AEA8E7FB124A18D2_OFFSET))(E8A34EEC7429B6FE);
	}

	static ::Il2CppArray<::System::String*>* E12AD967EE66AC8C(::System::String* E65F6A9A75329EE3, ::System::Char E4ED45A279B62AB2)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::Char))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_E12AD967EE66AC8C_OFFSET))(E65F6A9A75329EE3, E4ED45A279B62AB2);
	}

	static ::System::Void EDB672C02597BBB9(::miHoYo::HYG::ExcelData::BHabitatUICfg AE9AFA4C0B73C141, ::System::Collections::Generic::List_1<::System::UInt32>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::miHoYo::HYG::ExcelData::BHabitatUICfg, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_EDB672C02597BBB9_OFFSET))(AE9AFA4C0B73C141, EA4F97DD668BF1E6);
	}

	static ::System::Collections::Generic::List_1<::EFB4629AE37755B3*>* A458443FE42BFA26(::System::UInt32 E7A5091D47F176AE, ::System::String* E65F6A9A75329EE3)
	{
		return ((::System::Collections::Generic::List_1<::EFB4629AE37755B3*>*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_A458443FE42BFA26_OFFSET))(E7A5091D47F176AE, E65F6A9A75329EE3);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean A6947951B74F57FF(::System::UInt32 E7A5091D47F176AE, ::System::Boolean AC261B98EE32E553, ::miHoYo::HYG::HabitatUIConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::miHoYo::HYG::HabitatUIConfig*&))((::PBYTE)hIl2Cpp + BE285AE12B434FDA_A6947951B74F57FF_OFFSET))(this, E7A5091D47F176AE, AC261B98EE32E553, F060E33C3417F783);
	}
};
