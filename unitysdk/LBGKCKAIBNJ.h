#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class CampTypeConfig; }
namespace MoleMole::Config { class CampTypeConfig_CampTypeItem; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBGKCKAIBNJ_AALPBNPAALH_OFFSET UNITYSDK_OFFSET(0x17F590E0)
#define LBGKCKAIBNJ_BEDDIGPMGIP_OFFSET UNITYSDK_OFFSET(0x17F5A030)
#define LBGKCKAIBNJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17F58E90)
#define LBGKCKAIBNJ_DGADPBAHPED_OFFSET UNITYSDK_OFFSET(0x17F5A360)
#define LBGKCKAIBNJ_DHHKEHCONIP_OFFSET UNITYSDK_OFFSET(0x17F59410)
#define LBGKCKAIBNJ_FDPEIDJCAFM_OFFSET UNITYSDK_OFFSET(0x17F594D0)
#define LBGKCKAIBNJ_GIJFFGHDBGD_OFFSET UNITYSDK_OFFSET(0x17F5ABF0)
#define LBGKCKAIBNJ_HHGPJFHFJFC_OFFSET UNITYSDK_OFFSET(0x17F59800)
#define LBGKCKAIBNJ_JOAEMBKCHFA_OFFSET UNITYSDK_OFFSET(0x17F5A830)
#define LBGKCKAIBNJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17F5A720)
#define LBGKCKAIBNJ_OBJHNEMLOJJ_OFFSET UNITYSDK_OFFSET(0x17F59D90)
#define LBGKCKAIBNJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F58D90)

inline static constexpr unsigned int LBGKCKAIBNJ_TypeDefinitionIndex = 86071;

class LBGKCKAIBNJ : public ::System::Object
{
public:
	static ::MoleMole::Config::CampTypeConfig_CampTypeItem** StaticGet_DGPLDAPPNPD()
	{
		return (::MoleMole::Config::CampTypeConfig_CampTypeItem**)Il2CppClass::FromTypeDefinitionIndex(LBGKCKAIBNJ_TypeDefinitionIndex)->GetStaticField(0x3EB70);
	}
	static ::Il2CppArray<::Il2CppArray<::System::Object*>*>** StaticGet_MFFHJIGAFBK()
	{
		return (::Il2CppArray<::Il2CppArray<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LBGKCKAIBNJ_TypeDefinitionIndex)->GetStaticField(0x3EB78);
	}
	static ::System::UInt32* StaticGet_DLLPKCNPOJC()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(LBGKCKAIBNJ_TypeDefinitionIndex)->GetStaticField(0xEE80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBGKCKAIBNJ__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Single AALPBNPAALH(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::System::Single(*)(::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_AALPBNPAALH_OFFSET))(BJNLOJLODFM, PPHIPKLBAON);
	}

	static ::System::Single FDPEIDJCAFM(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::System::Single(*)(::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_FDPEIDJCAFM_OFFSET))(BJNLOJLODFM, PPHIPKLBAON);
	}

	static ::System::Void HHGPJFHFJFC(::MoleMole::Config::CampTypeConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::MoleMole::Config::CampTypeConfig*))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_HHGPJFHFJFC_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::CampType>* OBJHNEMLOJJ(::MoleMole::Config::CampType AHIMGFFIFBF, ::MoleMole::Config::TeamRelationship OALBCCAHDPO)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::CampType>*(*)(::MoleMole::Config::CampType, ::MoleMole::Config::TeamRelationship))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_OBJHNEMLOJJ_OFFSET))(AHIMGFFIFBF, OALBCCAHDPO);
	}

	static ::System::Single DGADPBAHPED(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON, ::System::Single IIJILLBLPPG)
	{
		return ((::System::Single(*)(::MoleMole::Config::CampType, ::MoleMole::Config::CampType, ::System::Single))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_DGADPBAHPED_OFFSET))(BJNLOJLODFM, PPHIPKLBAON, IIJILLBLPPG);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Single JOAEMBKCHFA(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON, ::System::Single BBDMNCGNJMI)
	{
		return ((::System::Single(*)(::MoleMole::Config::CampType, ::MoleMole::Config::CampType, ::System::Single))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_JOAEMBKCHFA_OFFSET))(BJNLOJLODFM, PPHIPKLBAON, BBDMNCGNJMI);
	}

	static ::MoleMole::Config::TeamRelationship BEDDIGPMGIP(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::MoleMole::Config::TeamRelationship(*)(::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_BEDDIGPMGIP_OFFSET))(BJNLOJLODFM, PPHIPKLBAON);
	}

	static ::System::Boolean DHHKEHCONIP(::MoleMole::Config::CampType BJNLOJLODFM)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_DHHKEHCONIP_OFFSET))(BJNLOJLODFM);
	}

	static ::System::Single GIJFFGHDBGD(::MoleMole::Config::CampType BJNLOJLODFM, ::MoleMole::Config::CampType PPHIPKLBAON)
	{
		return ((::System::Single(*)(::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_GIJFFGHDBGD_OFFSET))(BJNLOJLODFM, PPHIPKLBAON);
	}
};
