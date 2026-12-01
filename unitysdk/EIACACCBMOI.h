#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class EGDMBKPFNJP;
class HHFJBIHLFKG;
class HOIFMLPFFMC;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIACACCBMOI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1AC78300)
#define EIACACCBMOI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1AC781D0)
#define EIACACCBMOI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AC77500)
#define EIACACCBMOI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AC774A0)
#define EIACACCBMOI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AC78410)
#define EIACACCBMOI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AC78490)
#define EIACACCBMOI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1AC7A550)
#define EIACACCBMOI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1AC78400)
#define EIACACCBMOI_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1AC77400)
#define EIACACCBMOI_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1AC7A330)
#define EIACACCBMOI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1AC7A3D0)
#define EIACACCBMOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC7A2C0)

inline static constexpr unsigned int EIACACCBMOI_TypeDefinitionIndex = 80347;

class EIACACCBMOI : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* KAGFDLFBPFG; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* LIAFKBHCNPI; // 0x28
	::Il2CppArray<::HOIFMLPFFMC*>* IOJJMMNKPGN; // 0x30
	::MoleMole::Config::ConfigPosRot* NLBBDNAMIEL; // 0x38
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JIDGCJBOADK; // 0x40
	::MoleMole::Config::DynamicFloat* KDAILHHFLND; // 0x48
	::MoleMole::Config::ConfigPosRot* HCPONMFIAHF; // 0x50
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* GGAOOGEAPAG; // 0x58
	::System::String* AFMCHKMCJIE; // 0x60
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* NHAHIHNGAAE; // 0x68
	::EGDMBKPFNJP* BFFMNBLPFFA; // 0x70
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* INJHDKDEJGL; // 0x78
	::UnityEngine::Vector3 MOODEMHDJJL; // 0x80
	::System::Int32 NFGKMJNFMPH; // 0x8C
	::System::Int32 INKICNGCPHG; // 0x90
	::System::Int32 OIHLDEFLNKI; // 0x94
	::System::Int32 FILEKAJGMOE; // 0x98
	::System::Int32 PGDOLGDLNLM; // 0x9C
	::System::Boolean FCIMMFDPMIF; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIACACCBMOI__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EIACACCBMOI_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EIACACCBMOI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EIACACCBMOI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIACACCBMOI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIACACCBMOI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EIACACCBMOI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EIACACCBMOI_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EIACACCBMOI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EIACACCBMOI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EIACACCBMOI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EIACACCBMOI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EIACACCBMOI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EIACACCBMOI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EIACACCBMOI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EIACACCBMOI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
