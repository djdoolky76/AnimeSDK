#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGIFKGGFAFA;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define COGAOGFHJHO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1763D0A0)
#define COGAOGFHJHO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1763CFC0)
#define COGAOGFHJHO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1763C9A0)
#define COGAOGFHJHO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1763C940)
#define COGAOGFHJHO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1763D1B0)
#define COGAOGFHJHO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1763D230)
#define COGAOGFHJHO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1763E3E0)
#define COGAOGFHJHO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1763D1A0)
#define COGAOGFHJHO_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1763C8A0)
#define COGAOGFHJHO_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1763E340)
#define COGAOGFHJHO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1763E190)
#define COGAOGFHJHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1763E180)

inline static constexpr unsigned int COGAOGFHJHO_TypeDefinitionIndex = 88317;

class COGAOGFHJHO : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* FKDDFFNJECO; // 0x20
	::MoleMole::Config::DynamicFloat* JCIMFDEPIEC; // 0x28
	::MoleMole::Config::DynamicFloat* LDIJDFNHMBO; // 0x30
	::MoleMole::Config::DynamicFloat* OBCGGHOCPDM; // 0x38
	::OGIFKGGFAFA* NIDJPNLBHBC; // 0x40
	::System::String* KBKBOKNIENN; // 0x48
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* EBNJECABPJO; // 0x50
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGAOGFHJHO__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + COGAOGFHJHO_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + COGAOGFHJHO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + COGAOGFHJHO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + COGAOGFHJHO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COGAOGFHJHO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + COGAOGFHJHO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::COGAOGFHJHO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::COGAOGFHJHO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + COGAOGFHJHO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + COGAOGFHJHO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + COGAOGFHJHO_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::COGAOGFHJHO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::COGAOGFHJHO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + COGAOGFHJHO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + COGAOGFHJHO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
