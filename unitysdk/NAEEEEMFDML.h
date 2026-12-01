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
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NAEEEEMFDML_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10D65B60)
#define NAEEEEMFDML_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10D65AA0)
#define NAEEEEMFDML_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10D657F0)
#define NAEEEEMFDML_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x10D65790)
#define NAEEEEMFDML_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10D65C70)
#define NAEEEEMFDML_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x10D65680)
#define NAEEEEMFDML_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10D65CF0)
#define NAEEEEMFDML_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x10D66510)
#define NAEEEEMFDML_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x10D663B0)
#define NAEEEEMFDML_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x10D65C60)
#define NAEEEEMFDML_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10D66200)
#define NAEEEEMFDML__CTOR_OFFSET UNITYSDK_OFFSET(0x10D661F0)

inline static constexpr unsigned int NAEEEEMFDML_TypeDefinitionIndex = 68418;

class NAEEEEMFDML : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* IDMGBCHDGKD; // 0x40
	::MoleMole::Config::DynamicInt* JHOAGAIBBCA; // 0x48
	::System::String* LKPPJBOOJFH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEEEEMFDML__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NAEEEEMFDML_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NAEEEEMFDML_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NAEEEEMFDML_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEEEEMFDML_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEEEEMFDML_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NAEEEEMFDML_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NAEEEEMFDML_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NAEEEEMFDML* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NAEEEEMFDML*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NAEEEEMFDML_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NAEEEEMFDML* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NAEEEEMFDML*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NAEEEEMFDML_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NAEEEEMFDML_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NAEEEEMFDML_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
