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
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JIKGBFMAMJJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A0AA400)
#define JIKGBFMAMJJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A0AA370)
#define JIKGBFMAMJJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A0AA190)
#define JIKGBFMAMJJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A0AA130)
#define JIKGBFMAMJJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A0AA510)
#define JIKGBFMAMJJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1A0AA780)
#define JIKGBFMAMJJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A0AA590)
#define JIKGBFMAMJJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1A0AABF0)
#define JIKGBFMAMJJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A0AAA90)
#define JIKGBFMAMJJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A0AA500)
#define JIKGBFMAMJJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A0AA8E0)
#define JIKGBFMAMJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0AA8D0)

inline static constexpr unsigned int JIKGBFMAMJJ_TypeDefinitionIndex = 78810;

class JIKGBFMAMJJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* OBKFHGJDFCK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JIKGBFMAMJJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JIKGBFMAMJJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JIKGBFMAMJJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JIKGBFMAMJJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKGBFMAMJJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
