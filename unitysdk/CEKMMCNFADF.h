#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINDOIPCFAO.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/NMEIKDJONEK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CEKMMCNFADF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17BCE7B0)
#define CEKMMCNFADF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17BCE6F0)
#define CEKMMCNFADF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17BCE050)
#define CEKMMCNFADF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17BCDFF0)
#define CEKMMCNFADF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17BCE8C0)
#define CEKMMCNFADF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17BCE940)
#define CEKMMCNFADF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17BCFF00)
#define CEKMMCNFADF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17BCE8B0)
#define CEKMMCNFADF_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x17BCDF50)
#define CEKMMCNFADF_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x17BCFCB0)
#define CEKMMCNFADF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17BCFD50)
#define CEKMMCNFADF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BCFC30)

inline static constexpr unsigned int CEKMMCNFADF_TypeDefinitionIndex = 61481;

class CEKMMCNFADF : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::System::String*>* IPFHKKKHGDH; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CCHEKHACEBN; // 0x28
	::MoleMole::Config::DynamicString* MIFJBIFHJHA; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* EJMLHBDGFLO; // 0x38
	::MoleMole::Config::DynamicFloat* HJJFNIJOBKB; // 0x40
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x48
	::MoleMole::Config::CampType IKAKCBIJLLH; // 0x50
	::System::Boolean OCDJAFHGJKJ; // 0x54
	::System::Boolean BIFEBNAHMPD; // 0x55
	::System::Boolean NFICGPINLPD; // 0x56
	::System::Boolean CEEKNEACIFD; // 0x57
	::NMEIKDJONEK GJECEGDBHAB; // 0x58
	::AINDOIPCFAO MAOEAEGKHMO; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKMMCNFADF__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + CEKMMCNFADF_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEKMMCNFADF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CEKMMCNFADF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKMMCNFADF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKMMCNFADF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CEKMMCNFADF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEKMMCNFADF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CEKMMCNFADF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + CEKMMCNFADF_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::CEKMMCNFADF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CEKMMCNFADF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEKMMCNFADF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CEKMMCNFADF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CEKMMCNFADF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CEKMMCNFADF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
