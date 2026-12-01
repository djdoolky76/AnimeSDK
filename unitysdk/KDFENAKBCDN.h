#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/HollowEntityConfig_CampType.h"
#include "unitysdk/MoleMole/HollowEntityConfig_TeamRelationship.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class HollowCampTypeConfig; }
namespace MoleMole::Config { class HollowCampTypeConfig_CampTypeItem; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDFENAKBCDN_BEDDIGPMGIP_OFFSET UNITYSDK_OFFSET(0x17F17320)
#define KDFENAKBCDN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x17F16A70)
#define KDFENAKBCDN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17F16DA0)
#define KDFENAKBCDN_OBJHNEMLOJJ_OFFSET UNITYSDK_OFFSET(0x17F16E70)
#define KDFENAKBCDN_OHOLKLAIIIN_OFFSET UNITYSDK_OFFSET(0x17F17650)
#define KDFENAKBCDN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17F169D0)
#define KDFENAKBCDN__CTOR_OFFSET UNITYSDK_OFFSET(0x17F16940)

inline static constexpr unsigned int KDFENAKBCDN_TypeDefinitionIndex = 46850;

class KDFENAKBCDN
{
public:
	::MoleMole::Config::HollowCampTypeConfig_CampTypeItem* DGPLDAPPNPD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFENAKBCDN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KDFENAKBCDN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::HollowCampTypeConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::HollowCampTypeConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFENAKBCDN_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KDFENAKBCDN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::System::Object*>* OBJHNEMLOJJ(::MoleMole::HollowEntityConfig_CampType AHIMGFFIFBF, ::MoleMole::HollowEntityConfig_TeamRelationship OALBCCAHDPO)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::MoleMole::HollowEntityConfig_CampType, ::MoleMole::HollowEntityConfig_TeamRelationship))((::PBYTE)hIl2Cpp + KDFENAKBCDN_OBJHNEMLOJJ_OFFSET))(this, AHIMGFFIFBF, OALBCCAHDPO);
	}

	::MoleMole::HollowEntityConfig_TeamRelationship BEDDIGPMGIP(::MoleMole::HollowEntityConfig_CampType BJNLOJLODFM, ::MoleMole::HollowEntityConfig_CampType PPHIPKLBAON)
	{
		return ((::MoleMole::HollowEntityConfig_TeamRelationship(*)(::PVOID, ::MoleMole::HollowEntityConfig_CampType, ::MoleMole::HollowEntityConfig_CampType))((::PBYTE)hIl2Cpp + KDFENAKBCDN_BEDDIGPMGIP_OFFSET))(this, BJNLOJLODFM, PPHIPKLBAON);
	}

	::MoleMole::Config::HollowCampTypeConfig* OHOLKLAIIIN()
	{
		return ((::MoleMole::Config::HollowCampTypeConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFENAKBCDN_OHOLKLAIIIN_OFFSET))(this);
	}
};
