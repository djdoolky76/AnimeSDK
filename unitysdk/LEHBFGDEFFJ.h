#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class CampTypeConfig; }
namespace MoleMole::Config { class CampTypeConfig_CampTypeItem; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEHBFGDEFFJ_AALPBNPAALH_OFFSET UNITYSDK_OFFSET(0x12E2EF60)
#define LEHBFGDEFFJ_BEDDIGPMGIP_OFFSET UNITYSDK_OFFSET(0x12E2E470)
#define LEHBFGDEFFJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x12E2DC80)
#define LEHBFGDEFFJ_DGADPBAHPED_OFFSET UNITYSDK_OFFSET(0x12E2E7F0)
#define LEHBFGDEFFJ_DHHKEHCONIP_OFFSET UNITYSDK_OFFSET(0x12E2DFF0)
#define LEHBFGDEFFJ_FDPEIDJCAFM_OFFSET UNITYSDK_OFFSET(0x12E2E630)
#define LEHBFGDEFFJ_GIJFFGHDBGD_OFFSET UNITYSDK_OFFSET(0x12E2E180)
#define LEHBFGDEFFJ_HHGPJFHFJFC_OFFSET UNITYSDK_OFFSET(0x12E2E9E0)
#define LEHBFGDEFFJ_JOAEMBKCHFA_OFFSET UNITYSDK_OFFSET(0x12E2DE00)
#define LEHBFGDEFFJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x12E2E0B0)
#define LEHBFGDEFFJ_OBJHNEMLOJJ_OFFSET UNITYSDK_OFFSET(0x12E2E340)
#define LEHBFGDEFFJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x12E2DBE0)
#define LEHBFGDEFFJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E2DDA0)
#define LEHBFGDEFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12E2DAD0)

inline static constexpr unsigned int LEHBFGDEFFJ_TypeDefinitionIndex = 63186;

class LEHBFGDEFFJ
{
public:
	static ::System::UInt32* StaticGet_DLLPKCNPOJC()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(LEHBFGDEFFJ_TypeDefinitionIndex)->GetStaticField(0x11E30);
	}
	::MoleMole::Config::CampTypeConfig_CampTypeItem* DGPLDAPPNPD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEHBFGDEFFJ__CCTOR_OFFSET))();
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_CREATEOP_OFFSET))(this);
	}

	::System::Single JOAEMBKCHFA(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON, ::System::Single BBDMNCGNJMI)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::CampType, ::MoleMole::Config::CampType, ::System::Single))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_JOAEMBKCHFA_OFFSET))(this, BJNLOJLODFM, PPHIPKLBAON, BBDMNCGNJMI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single GIJFFGHDBGD(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_GIJFFGHDBGD_OFFSET))(this, BJNLOJLODFM, PPHIPKLBAON);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::CampType>* OBJHNEMLOJJ(::MoleMole::Config::CampType AHIMGFFIFBF, ::MoleMole::Config::TeamRelationship OALBCCAHDPO)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::CampType>*(*)(::PVOID, ::MoleMole::Config::CampType, ::MoleMole::Config::TeamRelationship))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_OBJHNEMLOJJ_OFFSET))(this, AHIMGFFIFBF, OALBCCAHDPO);
	}

	::System::Boolean DHHKEHCONIP(::MoleMole::Config::CampType BJNLOJLODFM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_DHHKEHCONIP_OFFSET))(this, BJNLOJLODFM);
	}

	::System::Single FDPEIDJCAFM(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_FDPEIDJCAFM_OFFSET))(this, BJNLOJLODFM, PPHIPKLBAON);
	}

	::System::Single DGADPBAHPED(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON, ::System::Single IIJILLBLPPG)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::CampType, ::MoleMole::Config::CampType, ::System::Single))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_DGADPBAHPED_OFFSET))(this, BJNLOJLODFM, PPHIPKLBAON, IIJILLBLPPG);
	}

	::MoleMole::Config::TeamRelationship BEDDIGPMGIP(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::MoleMole::Config::TeamRelationship(*)(::PVOID, ::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_BEDDIGPMGIP_OFFSET))(this, BJNLOJLODFM, PPHIPKLBAON);
	}

	static ::Il2CppArray<::Il2CppArray<::System::Object*>*>* HHGPJFHFJFC(::MoleMole::Config::CampTypeConfig* HBJOMBHDEDL)
	{
		return ((::Il2CppArray<::Il2CppArray<::System::Object*>*>*(*)(::MoleMole::Config::CampTypeConfig*))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_HHGPJFHFJFC_OFFSET))(HBJOMBHDEDL);
	}

	::System::Single AALPBNPAALH(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LEHBFGDEFFJ_AALPBNPAALH_OFFSET))(this, BJNLOJLODFM, PPHIPKLBAON);
	}
};
