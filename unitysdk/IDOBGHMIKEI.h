#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDOBGHMIKEI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16998BA0)
#define IDOBGHMIKEI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16998B00)
#define IDOBGHMIKEI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x169987F0)
#define IDOBGHMIKEI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16998790)
#define IDOBGHMIKEI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16998CB0)
#define IDOBGHMIKEI_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16998690)
#define IDOBGHMIKEI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16998D30)
#define IDOBGHMIKEI_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x169990C0)
#define IDOBGHMIKEI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16999340)
#define IDOBGHMIKEI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16998CA0)
#define IDOBGHMIKEI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16999190)
#define IDOBGHMIKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x169990B0)

inline static constexpr unsigned int IDOBGHMIKEI_TypeDefinitionIndex = 70464;

class IDOBGHMIKEI : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::BuffGroupName>* HHBIFIHBLCD; // 0x40
	::System::String* GDIALCEEIIK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOBGHMIKEI__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::IDOBGHMIKEI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IDOBGHMIKEI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IDOBGHMIKEI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IDOBGHMIKEI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDOBGHMIKEI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
