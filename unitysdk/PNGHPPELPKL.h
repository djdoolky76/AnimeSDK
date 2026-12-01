#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNGHPPELPKL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16612C80)
#define PNGHPPELPKL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16612BB0)
#define PNGHPPELPKL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x166126A0)
#define PNGHPPELPKL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16612640)
#define PNGHPPELPKL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16612D90)
#define PNGHPPELPKL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16612E10)
#define PNGHPPELPKL_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x16612630)
#define PNGHPPELPKL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16613FF0)
#define PNGHPPELPKL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16612D80)
#define PNGHPPELPKL_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x16612590)
#define PNGHPPELPKL_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x16614150)
#define PNGHPPELPKL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16613E40)
#define PNGHPPELPKL__CTOR_OFFSET UNITYSDK_OFFSET(0x16613E30)

inline static constexpr unsigned int PNGHPPELPKL_TypeDefinitionIndex = 96705;

class PNGHPPELPKL : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* AABFCIAOIFF; // 0x28
	::System::String* JCKJNPIFKIN; // 0x30
	::MoleMole::Config::DynamicInt* OFLDKCDBOKP; // 0x38
	::System::String* HAMPIGJLAJF; // 0x40
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* LDGLFLEKKJB; // 0x48
	::MoleMole::Config::DynamicFloat* LDBOOPABJKG; // 0x50
	::System::Boolean JLOBOFGOMCA; // 0x58
	::System::Boolean LHKKMMMMMMI; // 0x59
	::System::Byte _padding0[0x2];
	::MoleMole::Config::AbilityTargetting NAKPKEPJAEG; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGHPPELPKL__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + PNGHPPELPKL_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGHPPELPKL_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGHPPELPKL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PNGHPPELPKL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGHPPELPKL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGHPPELPKL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNGHPPELPKL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGHPPELPKL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PNGHPPELPKL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PNGHPPELPKL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGHPPELPKL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PNGHPPELPKL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PNGHPPELPKL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PNGHPPELPKL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNGHPPELPKL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + PNGHPPELPKL_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
