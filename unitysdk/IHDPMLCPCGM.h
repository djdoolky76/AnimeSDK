#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/CharacterAnimatorStateType.h"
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

#define IHDPMLCPCGM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xD052B30)
#define IHDPMLCPCGM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xD052AE0)
#define IHDPMLCPCGM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xD052860)
#define IHDPMLCPCGM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xD052800)
#define IHDPMLCPCGM_FROMFLX_OFFSET UNITYSDK_OFFSET(0xD052C40)
#define IHDPMLCPCGM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0xD052700)
#define IHDPMLCPCGM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xD052CC0)
#define IHDPMLCPCGM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0xD052FB0)
#define IHDPMLCPCGM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xD053230)
#define IHDPMLCPCGM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xD052C30)
#define IHDPMLCPCGM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xD053080)
#define IHDPMLCPCGM__CTOR_OFFSET UNITYSDK_OFFSET(0xD052FA0)

inline static constexpr unsigned int IHDPMLCPCGM_TypeDefinitionIndex = 84307;

class IHDPMLCPCGM : public ::HOIFMLPFFMC
{
public:
	::System::Boolean PBOLKOLEAFL; // 0x40
	::System::Byte _padding0[0x3];
	::MoleMole::Config::CharacterAnimatorStateType OGNIBBLLNGP; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDPMLCPCGM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IHDPMLCPCGM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IHDPMLCPCGM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IHDPMLCPCGM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IHDPMLCPCGM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IHDPMLCPCGM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
