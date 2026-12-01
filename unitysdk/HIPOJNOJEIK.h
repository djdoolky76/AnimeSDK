#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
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

#define HIPOJNOJEIK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A3FB150)
#define HIPOJNOJEIK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A3FB100)
#define HIPOJNOJEIK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A3FAF50)
#define HIPOJNOJEIK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A3FAEF0)
#define HIPOJNOJEIK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A3FB260)
#define HIPOJNOJEIK_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1A3FADF0)
#define HIPOJNOJEIK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A3FB2E0)
#define HIPOJNOJEIK_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1A3FB7A0)
#define HIPOJNOJEIK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A3FB640)
#define HIPOJNOJEIK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A3FB250)
#define HIPOJNOJEIK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A3FB490)
#define HIPOJNOJEIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3FB480)

inline static constexpr unsigned int HIPOJNOJEIK_TypeDefinitionIndex = 53910;

class HIPOJNOJEIK : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::EntityType LOGFCPHFHFF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPOJNOJEIK__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HIPOJNOJEIK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HIPOJNOJEIK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HIPOJNOJEIK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HIPOJNOJEIK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HIPOJNOJEIK_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
