#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EGLJLMMIHJB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16D3EB80)
#define EGLJLMMIHJB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16D3EAF0)
#define EGLJLMMIHJB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16D3E910)
#define EGLJLMMIHJB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16D3E8B0)
#define EGLJLMMIHJB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16D3EC90)
#define EGLJLMMIHJB_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16D3E780)
#define EGLJLMMIHJB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16D3ED10)
#define EGLJLMMIHJB_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x16D3F0C0)
#define EGLJLMMIHJB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16D3F190)
#define EGLJLMMIHJB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16D3EC80)
#define EGLJLMMIHJB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16D3EF10)
#define EGLJLMMIHJB__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3EF00)

inline static constexpr unsigned int EGLJLMMIHJB_TypeDefinitionIndex = 83228;

class EGLJLMMIHJB : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* NIGGEGNOBNI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLJLMMIHJB__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EGLJLMMIHJB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EGLJLMMIHJB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::EGLJLMMIHJB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EGLJLMMIHJB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGLJLMMIHJB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
