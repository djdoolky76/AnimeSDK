#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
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

#define IKKOEAOHKNB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A143ED0)
#define IKKOEAOHKNB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A143E30)
#define IKKOEAOHKNB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A143BA0)
#define IKKOEAOHKNB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A143B40)
#define IKKOEAOHKNB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A143FE0)
#define IKKOEAOHKNB_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1A143A40)
#define IKKOEAOHKNB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A144060)
#define IKKOEAOHKNB_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1A1445C0)
#define IKKOEAOHKNB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A144690)
#define IKKOEAOHKNB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A143FD0)
#define IKKOEAOHKNB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A1447F0)
#define IKKOEAOHKNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1445B0)

inline static constexpr unsigned int IKKOEAOHKNB_TypeDefinitionIndex = 42764;

class IKKOEAOHKNB : public ::HOIFMLPFFMC
{
public:
	::System::Object* ELGBPCMEINF; // 0x40
	::System::String* OFGLFNDMMEG; // 0x48
	::AJFDIPMALBG DCMOICDBAAF; // 0x50
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKOEAOHKNB__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::IKKOEAOHKNB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IKKOEAOHKNB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IKKOEAOHKNB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IKKOEAOHKNB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IKKOEAOHKNB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
