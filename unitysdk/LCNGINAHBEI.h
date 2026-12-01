#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowEntityConfig_CampType.h"
#include "unitysdk/MoleMole/HollowEntityConfig_TeamRelationship.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class HollowCampTypeConfig; }
namespace MoleMole::Config { class HollowCampTypeConfig_CampTypeItem; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCNGINAHBEI_BEDDIGPMGIP_OFFSET UNITYSDK_OFFSET(0x17F64200)
#define LCNGINAHBEI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17F63560)
#define LCNGINAHBEI_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x17F63A30)
#define LCNGINAHBEI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17F63450)
#define LCNGINAHBEI_OBJHNEMLOJJ_OFFSET UNITYSDK_OFFSET(0x17F63BD0)
#define LCNGINAHBEI_OHOLKLAIIIN_OFFSET UNITYSDK_OFFSET(0x17F63770)
#define LCNGINAHBEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F63410)

inline static constexpr unsigned int LCNGINAHBEI_TypeDefinitionIndex = 62474;

class LCNGINAHBEI : public ::System::Object
{
public:
	static ::MoleMole::Config::HollowCampTypeConfig** StaticGet_MFFHJIGAFBK()
	{
		return (::MoleMole::Config::HollowCampTypeConfig**)Il2CppClass::FromTypeDefinitionIndex(LCNGINAHBEI_TypeDefinitionIndex)->GetStaticField(0x3EB80);
	}
	static ::MoleMole::Config::HollowCampTypeConfig_CampTypeItem** StaticGet_DGPLDAPPNPD()
	{
		return (::MoleMole::Config::HollowCampTypeConfig_CampTypeItem**)Il2CppClass::FromTypeDefinitionIndex(LCNGINAHBEI_TypeDefinitionIndex)->GetStaticField(0x3EB88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCNGINAHBEI__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LCNGINAHBEI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::HollowCampTypeConfig* OHOLKLAIIIN()
	{
		return ((::MoleMole::Config::HollowCampTypeConfig*(*)())((::PBYTE)hIl2Cpp + LCNGINAHBEI_OHOLKLAIIIN_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LCNGINAHBEI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCNGINAHBEI_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* OBJHNEMLOJJ(::MoleMole::HollowEntityConfig_CampType AHIMGFFIFBF, ::MoleMole::HollowEntityConfig_TeamRelationship OALBCCAHDPO)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::MoleMole::HollowEntityConfig_CampType, ::MoleMole::HollowEntityConfig_TeamRelationship))((::PBYTE)hIl2Cpp + LCNGINAHBEI_OBJHNEMLOJJ_OFFSET))(AHIMGFFIFBF, OALBCCAHDPO);
	}

	static ::MoleMole::HollowEntityConfig_TeamRelationship BEDDIGPMGIP(::MoleMole::HollowEntityConfig_CampType BJNLOJLODFM, ::MoleMole::HollowEntityConfig_CampType PPHIPKLBAON)
	{
		return ((::MoleMole::HollowEntityConfig_TeamRelationship(*)(::MoleMole::HollowEntityConfig_CampType, ::MoleMole::HollowEntityConfig_CampType))((::PBYTE)hIl2Cpp + LCNGINAHBEI_BEDDIGPMGIP_OFFSET))(BJNLOJLODFM, PPHIPKLBAON);
	}
};
