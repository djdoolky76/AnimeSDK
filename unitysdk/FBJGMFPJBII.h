#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBJGMFPJBII_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16D67040)
#define FBJGMFPJBII_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16D66FB0)
#define FBJGMFPJBII_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16D669D0)
#define FBJGMFPJBII_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16D66970)
#define FBJGMFPJBII_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16D67150)
#define FBJGMFPJBII_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16D671D0)
#define FBJGMFPJBII_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16D68800)
#define FBJGMFPJBII_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16D67140)
#define FBJGMFPJBII_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x16D668D0)
#define FBJGMFPJBII_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x16D68B10)
#define FBJGMFPJBII_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16D68960)
#define FBJGMFPJBII__CTOR_OFFSET UNITYSDK_OFFSET(0x16D687F0)

inline static constexpr unsigned int FBJGMFPJBII_TypeDefinitionIndex = 43571;

class FBJGMFPJBII : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::System::String*>* AIAFNHPMONF; // 0x20
	::System::String* DNHDPDGFAIA; // 0x28
	::System::String* JLNMILIHKGN; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* LCHFOAICIBO; // 0x38
	::System::Boolean DJKFOBHKLEC; // 0x40
	::System::Boolean DEONDPONBDD; // 0x41
	::System::Byte _padding0[0x2];
	::System::Single ANJAPPMAEPG; // 0x44
	::System::Single JEAHBBOAMJM; // 0x48
	::System::Single MHMACCJCICL; // 0x4C
	::System::Single OGDDODEJGOO; // 0x50
	::System::Single MDJEIFGHKJM; // 0x54
	::System::Single ABPHIIDHKME; // 0x58
	::System::Single JKADGHJNOOP; // 0x5C
	::System::Single BHBLBMPOJAF; // 0x60
	::System::Single DAOPOHLMIKO; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJGMFPJBII__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + FBJGMFPJBII_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBJGMFPJBII_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FBJGMFPJBII_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJGMFPJBII_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJGMFPJBII_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FBJGMFPJBII_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FBJGMFPJBII* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FBJGMFPJBII*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FBJGMFPJBII_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::FBJGMFPJBII* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FBJGMFPJBII*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBJGMFPJBII_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBJGMFPJBII_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + FBJGMFPJBII_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FBJGMFPJBII_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
