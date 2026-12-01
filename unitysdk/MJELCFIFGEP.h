#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPPFIDGEEIJ.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"

class FEFNEDMDEKD;
class LJJAIIFJPKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MJELCFIFGEP_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x136078B0)
#define MJELCFIFGEP_FFEIFMBNAOP_OFFSET UNITYSDK_OFFSET(0x136077C0)
#define MJELCFIFGEP_GFPGDOJHLAP_OFFSET UNITYSDK_OFFSET(0x13607620)
#define MJELCFIFGEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13607300)
#define MJELCFIFGEP_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x11D91620)
#define MJELCFIFGEP_NHDHEIEGFMI_OFFSET UNITYSDK_OFFSET(0x13607940)
#define MJELCFIFGEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D910E0)
#define MJELCFIFGEP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13607820)
#define MJELCFIFGEP_PNLBAABHKPD_OFFSET UNITYSDK_OFFSET(0x13607390)
#define MJELCFIFGEP_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x11D918D0)
#define MJELCFIFGEP__CTOR_OFFSET UNITYSDK_OFFSET(0x136072A0)

inline static constexpr unsigned int MJELCFIFGEP_TypeDefinitionIndex = 51342;

class MJELCFIFGEP : public ::GPPFIDGEEIJ
{
public:
	::System::String* ACKCHLPBIDA; // 0x60
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* KDBOLBCJHCK; // 0x68
	::System::Int32 HOGELOMMCOD; // 0x70
	::System::Int32 GMCEOMEEMEK; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJELCFIFGEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJELCFIFGEP_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + MJELCFIFGEP_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJELCFIFGEP_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJELCFIFGEP_HLFIANNEPJE_OFFSET))(this);
	}

	::LJJAIIFJPKL* PNLBAABHKPD()
	{
		return ((::LJJAIIFJPKL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJELCFIFGEP_PNLBAABHKPD_OFFSET))(this);
	}

	::System::Void GFPGDOJHLAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJELCFIFGEP_GFPGDOJHLAP_OFFSET))(this);
	}

	::System::Boolean FFEIFMBNAOP(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJELCFIFGEP_FFEIFMBNAOP_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJELCFIFGEP_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + MJELCFIFGEP_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NHDHEIEGFMI(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJELCFIFGEP_NHDHEIEGFMI_OFFSET))(this, NLNMPJOJNGE);
	}
};
