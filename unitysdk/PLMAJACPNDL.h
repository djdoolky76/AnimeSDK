#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AADONIEAFBE.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PLMAJACPNDL_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1660ECD0)
#define PLMAJACPNDL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1660EE30)
#define PLMAJACPNDL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1660EDA0)
#define PLMAJACPNDL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1660F380)
#define PLMAJACPNDL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1660F320)
#define PLMAJACPNDL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1660EF40)
#define PLMAJACPNDL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1660EFC0)
#define PLMAJACPNDL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1660E7E0)
#define PLMAJACPNDL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1660F9C0)
#define PLMAJACPNDL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1660EF30)
#define PLMAJACPNDL_KIBDLOHHJDJ_OFFSET UNITYSDK_OFFSET(0x1660F810)
#define PLMAJACPNDL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1660FB20)
#define PLMAJACPNDL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1660F660)
#define PLMAJACPNDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1660F5D0)

inline static constexpr unsigned int PLMAJACPNDL_TypeDefinitionIndex = 43442;

class PLMAJACPNDL : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::AADONIEAFBE FIKIJHOOFAA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMAJACPNDL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMAJACPNDL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PLMAJACPNDL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMAJACPNDL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMAJACPNDL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLMAJACPNDL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLMAJACPNDL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PLMAJACPNDL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PLMAJACPNDL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLMAJACPNDL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::Config::CampType KIBDLOHHJDJ()
	{
		return ((::MoleMole::Config::CampType(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMAJACPNDL_KIBDLOHHJDJ_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PLMAJACPNDL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLMAJACPNDL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::Config::CampType CHJNLPFIIMA(::AADONIEAFBE PJOLMACIHMF)
	{
		return ((::MoleMole::Config::CampType(*)(::PVOID, ::AADONIEAFBE))((::PBYTE)hIl2Cpp + PLMAJACPNDL_CHJNLPFIIMA_OFFSET))(this, PJOLMACIHMF);
	}

	static ::PLMAJACPNDL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PLMAJACPNDL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLMAJACPNDL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMAJACPNDL_MGINDKKHBJL_OFFSET))(this);
	}
};
