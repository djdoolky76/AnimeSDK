#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LODALIPGHLI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x183E56F0)
#define LODALIPGHLI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x183E56A0)
#define LODALIPGHLI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x183E53E0)
#define LODALIPGHLI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x183E5380)
#define LODALIPGHLI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x183E5800)
#define LODALIPGHLI_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x183E5280)
#define LODALIPGHLI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x183E5880)
#define LODALIPGHLI_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x183E5FB0)
#define LODALIPGHLI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x183E5CA0)
#define LODALIPGHLI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x183E57F0)
#define LODALIPGHLI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x183E5E00)
#define LODALIPGHLI__CTOR_OFFSET UNITYSDK_OFFSET(0x183E5C90)

inline static constexpr unsigned int LODALIPGHLI_TypeDefinitionIndex = 88923;

class LODALIPGHLI : public ::HOIFMLPFFMC
{
public:
	::System::Boolean JOFHIBJEMEC; // 0x40
	::System::Byte _padding0[0x3];
	::MoleMole::Config::DamageElementType BNKHEKDFEOP; // 0x44
	::MoleMole::Config::EVariantElement NLPIHNAFEII; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODALIPGHLI__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LODALIPGHLI_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LODALIPGHLI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LODALIPGHLI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODALIPGHLI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LODALIPGHLI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LODALIPGHLI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LODALIPGHLI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LODALIPGHLI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LODALIPGHLI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LODALIPGHLI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LODALIPGHLI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LODALIPGHLI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LODALIPGHLI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LODALIPGHLI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LODALIPGHLI_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
