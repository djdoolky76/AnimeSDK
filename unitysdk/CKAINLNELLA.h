#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLIFLBGBGEG.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define CKAINLNELLA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x191BF490)
#define CKAINLNELLA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x191BF3B0)
#define CKAINLNELLA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191BEF20)
#define CKAINLNELLA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191BEEC0)
#define CKAINLNELLA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191BF5A0)
#define CKAINLNELLA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191BF620)
#define CKAINLNELLA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x191C0700)
#define CKAINLNELLA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x191BF590)
#define CKAINLNELLA_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x191BEE20)
#define CKAINLNELLA_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x191C0660)
#define CKAINLNELLA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x191C04B0)
#define CKAINLNELLA__CTOR_OFFSET UNITYSDK_OFFSET(0x191C04A0)

inline static constexpr unsigned int CKAINLNELLA_TypeDefinitionIndex = 50063;

class CKAINLNELLA : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicString* IBELMNOKEBA; // 0x20
	::MoleMole::Config::DynamicString* JLOIBDFFLMP; // 0x28
	::MoleMole::Config::DynamicString* OEMEMHOJEOK; // 0x30
	::MoleMole::Config::DynamicFloat* LENKNJBFICJ; // 0x38
	::MoleMole::Config::DynamicString* OIDKOBMMMGE; // 0x40
	::MoleMole::Config::DynamicString* KJGDCEEMEEB; // 0x48
	::MoleMole::Config::DynamicString* JPGFBKHFGCD; // 0x50
	::MoleMole::Config::DynamicString* GNNGPFJBDJI; // 0x58
	::FLIFLBGBGEG JAJEMNBIDJL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAINLNELLA__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + CKAINLNELLA_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CKAINLNELLA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CKAINLNELLA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAINLNELLA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAINLNELLA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CKAINLNELLA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CKAINLNELLA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CKAINLNELLA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CKAINLNELLA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CKAINLNELLA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CKAINLNELLA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + CKAINLNELLA_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::CKAINLNELLA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CKAINLNELLA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CKAINLNELLA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
