#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class NMCGLFNNPFF;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EPKHHDNACMP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17D05EE0)
#define EPKHHDNACMP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17D05DC0)
#define EPKHHDNACMP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17D05530)
#define EPKHHDNACMP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17D054D0)
#define EPKHHDNACMP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17D05FF0)
#define EPKHHDNACMP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17D06070)
#define EPKHHDNACMP_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x17D054C0)
#define EPKHHDNACMP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17D079B0)
#define EPKHHDNACMP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17D05FE0)
#define EPKHHDNACMP_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x17D05420)
#define EPKHHDNACMP_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x17D07B10)
#define EPKHHDNACMP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17D07BB0)
#define EPKHHDNACMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17D07990)

inline static constexpr unsigned int EPKHHDNACMP_TypeDefinitionIndex = 40409;

class EPKHHDNACMP : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* FBOFADCNPLK; // 0x20
	::System::String* OGFKPAFFCCM; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MDPOJJCKFAH; // 0x30
	::MoleMole::Config::ConfigPosRot* NEAMOGICPBA; // 0x38
	::MoleMole::Config::ConfigPosRot* HMELBIGGBNJ; // 0x40
	::MoleMole::Config::DynamicInt* OAFFCIDIIKK; // 0x48
	::System::String* IJOLHHLBMHB; // 0x50
	::System::String* BGMJBPILAPC; // 0x58
	::System::String* ECMBCFCEGEF; // 0x60
	::System::Collections::Generic::List_1<::NMCGLFNNPFF*>* CLIMMDDKJOJ; // 0x68
	::MoleMole::Config::DynamicFloat* ONFAINHIHLG; // 0x70
	::System::UInt32 JJKNFBDOJLP; // 0x78
	::System::Boolean BIIBDIEGILG; // 0x7C
	::System::Byte _padding0[0x3];
	::System::Single BOPNNHIFCPC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKHHDNACMP__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EPKHHDNACMP_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKHHDNACMP_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EPKHHDNACMP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EPKHHDNACMP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKHHDNACMP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKHHDNACMP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EPKHHDNACMP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EPKHHDNACMP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EPKHHDNACMP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EPKHHDNACMP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EPKHHDNACMP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EPKHHDNACMP_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EPKHHDNACMP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EPKHHDNACMP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EPKHHDNACMP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EPKHHDNACMP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
