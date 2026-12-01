#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBNEBPBHJDE.h"
#include "unitysdk/ECLLFANDKGA.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/PBJBMIDJCIO.h"
#include "unitysdk/AECLOMBNAJB.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HCGPJGBFIAC;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PKJHBPPGHPD_BHLGFJLAFBF_OFFSET UNITYSDK_OFFSET(0x1D0BF2E0)
#define PKJHBPPGHPD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D0BFCA0)
#define PKJHBPPGHPD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D0BFC00)
#define PKJHBPPGHPD_ENGNDPDANJG_OFFSET UNITYSDK_OFFSET(0x1D0BF3B0)
#define PKJHBPPGHPD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D0BF690)
#define PKJHBPPGHPD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D0BF630)
#define PKJHBPPGHPD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D0BFDB0)
#define PKJHBPPGHPD_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1D0BEE30)
#define PKJHBPPGHPD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D0BFE30)
#define PKJHBPPGHPD_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1D0C0C30)
#define PKJHBPPGHPD_HLGKGPHEMFL_OFFSET UNITYSDK_OFFSET(0x1D0BF400)
#define PKJHBPPGHPD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D0C0FD0)
#define PKJHBPPGHPD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D0BFDA0)
#define PKJHBPPGHPD_KFKCILKHDKB_OFFSET UNITYSDK_OFFSET(0x1D0C0D00)
#define PKJHBPPGHPD_KOMACAAFEMA_OFFSET UNITYSDK_OFFSET(0x1D0BF330)
#define PKJHBPPGHPD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D0C0E20)
#define PKJHBPPGHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0C0C10)

inline static constexpr unsigned int PKJHBPPGHPD_TypeDefinitionIndex = 82606;

class PKJHBPPGHPD : public ::HOIFMLPFFMC
{
public:
	::System::String* OCILHGLLOOA; // 0x40
	::MoleMole::Config::DynamicFloat* IMIFFFJNNJJ; // 0x48
	::BBNEBPBHJDE PJOHIFDKBHA; // 0x50
	::MoleMole::Config::ValueCompareType FMBEBBMKGBG; // 0x54
	::System::Boolean BBCDDGNKAMG; // 0x58
	::System::Boolean JPNDFCFMCCN; // 0x59
	::System::Boolean DLNAIEKHHLJ; // 0x5A
	::System::Byte _padding0[0x1];
	::PBJBMIDJCIO HNAPAKDNNPE; // 0x5C
	::BBNEBPBHJDE NCNLNIAIKPI; // 0x60
	::PBJBMIDJCIO FCDAILAIDNP; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJHBPPGHPD__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::System::Boolean BHLGFJLAFBF(::BBNEBPBHJDE DFNMLIINEDP, ::ECLLFANDKGA KJGGFMFLAPA)
	{
		return ((::System::Boolean(*)(::BBNEBPBHJDE, ::ECLLFANDKGA))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_BHLGFJLAFBF_OFFSET))(DFNMLIINEDP, KJGGFMFLAPA);
	}

	static ::System::Boolean HLGKGPHEMFL(::AECLOMBNAJB OFBPAKBGPOJ, ::PBJBMIDJCIO KBOLAOHHOPB, ::UnityEngine::Vector3& NNHAAHELAIG)
	{
		return ((::System::Boolean(*)(::AECLOMBNAJB, ::PBJBMIDJCIO, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_HLGKGPHEMFL_OFFSET))(OFBPAKBGPOJ, KBOLAOHHOPB, NNHAAHELAIG);
	}

	static ::System::Boolean KOMACAAFEMA(::System::String* OADGGOIJEJB, ::HCGPJGBFIAC* HJBENBGPCFE)
	{
		return ((::System::Boolean(*)(::System::String*, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_KOMACAAFEMA_OFFSET))(OADGGOIJEJB, HJBENBGPCFE);
	}

	static ::System::Boolean KFKCILKHDKB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3& NNHAAHELAIG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_KFKCILKHDKB_OFFSET))(GKLLGGAELNG, NNHAAHELAIG);
	}

	static ::PKJHBPPGHPD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PKJHBPPGHPD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PKJHBPPGHPD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PKJHBPPGHPD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::System::Boolean ENGNDPDANJG(::System::Boolean ECKFHBHPLLN, ::System::Boolean JKGEHNHDEDC)
	{
		return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PKJHBPPGHPD_ENGNDPDANJG_OFFSET))(ECKFHBHPLLN, JKGEHNHDEDC);
	}
};
