#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/JJJACOJLJDM.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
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

#define DDHFCCOPNAK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15BA1E60)
#define DDHFCCOPNAK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15BA1DD0)
#define DDHFCCOPNAK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15BA1AB0)
#define DDHFCCOPNAK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15BA1A50)
#define DDHFCCOPNAK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15BA1F70)
#define DDHFCCOPNAK_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15BA1950)
#define DDHFCCOPNAK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15BA1FF0)
#define DDHFCCOPNAK_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15BA2750)
#define DDHFCCOPNAK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15BA25F0)
#define DDHFCCOPNAK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15BA1F60)
#define DDHFCCOPNAK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15BA2440)
#define DDHFCCOPNAK__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA2430)

inline static constexpr unsigned int DDHFCCOPNAK_TypeDefinitionIndex = 47943;

class DDHFCCOPNAK : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::System::String*>* HKJFMLEPAFE; // 0x40
	::JJJACOJLJDM EINMNPOBAMO; // 0x48
	::MoleMole::Config::AbilityTargetting MGHNEJCAOAC; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHFCCOPNAK__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DDHFCCOPNAK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DDHFCCOPNAK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DDHFCCOPNAK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DDHFCCOPNAK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DDHFCCOPNAK_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
