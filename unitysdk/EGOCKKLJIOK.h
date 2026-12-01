#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGLJLNGNMKP.h"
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
namespace System { template <typename T> class Action_1; }

#define EGOCKKLJIOK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17CEA780)
#define EGOCKKLJIOK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17CEA730)
#define EGOCKKLJIOK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17CEA370)
#define EGOCKKLJIOK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17CEA310)
#define EGOCKKLJIOK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17CEA890)
#define EGOCKKLJIOK_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17CEA1F0)
#define EGOCKKLJIOK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17CEA910)
#define EGOCKKLJIOK_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17CEAFE0)
#define EGOCKKLJIOK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17CEAE80)
#define EGOCKKLJIOK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17CEA880)
#define EGOCKKLJIOK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17CEB0B0)
#define EGOCKKLJIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x17CEAE70)

inline static constexpr unsigned int EGOCKKLJIOK_TypeDefinitionIndex = 42632;

class EGOCKKLJIOK : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x40
	::HGLJLNGNMKP KCDCBOMIIJA; // 0x44
	::System::Boolean GLKEPPHFPFA; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 HMJFHOGLKMC; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOCKKLJIOK__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EGOCKKLJIOK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EGOCKKLJIOK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EGOCKKLJIOK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EGOCKKLJIOK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGOCKKLJIOK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
