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

#define AAIBLNCLKMA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13A5BE10)
#define AAIBLNCLKMA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13A5BD80)
#define AAIBLNCLKMA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13A5BBA0)
#define AAIBLNCLKMA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13A5BB40)
#define AAIBLNCLKMA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13A5BF20)
#define AAIBLNCLKMA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x13A5B8D0)
#define AAIBLNCLKMA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13A5BFA0)
#define AAIBLNCLKMA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x13A5C4B0)
#define AAIBLNCLKMA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13A5C350)
#define AAIBLNCLKMA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13A5BF10)
#define AAIBLNCLKMA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13A5C1A0)
#define AAIBLNCLKMA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5C190)

inline static constexpr unsigned int AAIBLNCLKMA_TypeDefinitionIndex = 65547;

class AAIBLNCLKMA : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* JNLKHNMEPEO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIBLNCLKMA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AAIBLNCLKMA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AAIBLNCLKMA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AAIBLNCLKMA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AAIBLNCLKMA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AAIBLNCLKMA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
