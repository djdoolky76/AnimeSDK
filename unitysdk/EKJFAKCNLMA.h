#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/JJJACOJLJDM.h"
#include "unitysdk/KIOEJCCCADK.h"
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
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKJFAKCNLMA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1718FE10)
#define EKJFAKCNLMA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1718FD80)
#define EKJFAKCNLMA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1718FAA0)
#define EKJFAKCNLMA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1718FA40)
#define EKJFAKCNLMA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1718FF20)
#define EKJFAKCNLMA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1718F940)
#define EKJFAKCNLMA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1718FFA0)
#define EKJFAKCNLMA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x171902D0)
#define EKJFAKCNLMA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x171903A0)
#define EKJFAKCNLMA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1718FF10)
#define EKJFAKCNLMA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17190500)
#define EKJFAKCNLMA__CTOR_OFFSET UNITYSDK_OFFSET(0x171902C0)

inline static constexpr unsigned int EKJFAKCNLMA_TypeDefinitionIndex = 65983;

class EKJFAKCNLMA : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::KIOEJCCCADK>* FIKOJEPGIPP; // 0x40
	::JJJACOJLJDM EINMNPOBAMO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJFAKCNLMA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::EKJFAKCNLMA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EKJFAKCNLMA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EKJFAKCNLMA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EKJFAKCNLMA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKJFAKCNLMA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
