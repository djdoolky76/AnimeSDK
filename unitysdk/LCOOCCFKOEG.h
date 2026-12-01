#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/HitForwardType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCOOCCFKOEG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13F2B7B0)
#define LCOOCCFKOEG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13F2B6F0)
#define LCOOCCFKOEG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13F2B010)
#define LCOOCCFKOEG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13F2AFB0)
#define LCOOCCFKOEG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13F2B8C0)
#define LCOOCCFKOEG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13F2B940)
#define LCOOCCFKOEG_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x13F2AFA0)
#define LCOOCCFKOEG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13F2C9B0)
#define LCOOCCFKOEG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13F2B8B0)
#define LCOOCCFKOEG_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x13F2AF00)
#define LCOOCCFKOEG_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x13F2CCC0)
#define LCOOCCFKOEG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13F2CB10)
#define LCOOCCFKOEG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2C9A0)

inline static constexpr unsigned int LCOOCCFKOEG_TypeDefinitionIndex = 97051;

class LCOOCCFKOEG : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicString* AJAKGDGPALF; // 0x20
	::MoleMole::Config::DynamicFloat* GAINMOPHIMJ; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* BHOFGGDPCOD; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* BJHJGEGEKJC; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* GCBIKMCOGND; // 0x40
	::MoleMole::Config::ConfigPosRot* PGFGLJEEDPM; // 0x48
	::System::Boolean DIANEGOKFEF; // 0x50
	::System::Boolean HPKBBFFKLFC; // 0x51
	::System::Byte _padding0[0x2];
	::MoleMole::Config::HitForwardType DDLANBFENJF; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOOCCFKOEG__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LCOOCCFKOEG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LCOOCCFKOEG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LCOOCCFKOEG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LCOOCCFKOEG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + LCOOCCFKOEG_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
