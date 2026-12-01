#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AHPHGJCLHDJ;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOOAMPAJHBO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x137EEE80)
#define NOOAMPAJHBO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x137EED20)
#define NOOAMPAJHBO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x137EE360)
#define NOOAMPAJHBO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x137EE300)
#define NOOAMPAJHBO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x137EEF90)
#define NOOAMPAJHBO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x137EF010)
#define NOOAMPAJHBO_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x137EE2F0)
#define NOOAMPAJHBO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x137F0D90)
#define NOOAMPAJHBO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x137EEF80)
#define NOOAMPAJHBO_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x137EE250)
#define NOOAMPAJHBO_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x137F10A0)
#define NOOAMPAJHBO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x137F0EF0)
#define NOOAMPAJHBO__CTOR_OFFSET UNITYSDK_OFFSET(0x137F0D80)

inline static constexpr unsigned int NOOAMPAJHBO_TypeDefinitionIndex = 50484;

class NOOAMPAJHBO : public ::LLJPPKIGDCN
{
public:
	::System::String* IGKLIHBAIJB; // 0x20
	::MoleMole::Config::DynamicInt* IKAMGOLPMKP; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JKFCMJDAFGK; // 0x30
	::System::String* MGOEPGIMIIO; // 0x38
	::System::String* EOCBKDKNLID; // 0x40
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* OKLICPDLHAD; // 0x48
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* DKPJOANGFCK; // 0x50
	::System::String* BGMJBPILAPC; // 0x58
	::System::String* INOJIDKCKOI; // 0x60
	::MoleMole::Config::DynamicFloat* LDBOOPABJKG; // 0x68
	::MoleMole::Config::ConfigPosRot* KBDPHKCGGFN; // 0x70
	::AHPHGJCLHDJ* GNMMNOADEPJ; // 0x78
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* FKKKKIMLDBI; // 0x80
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* FBLFCJPKBJG; // 0x88
	::System::Boolean ICDJEBFFLKA; // 0x90
	::System::Boolean DIANEGOKFEF; // 0x91
	::System::Boolean MMPOCHFIBDF; // 0x92

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOAMPAJHBO__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NOOAMPAJHBO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NOOAMPAJHBO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NOOAMPAJHBO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NOOAMPAJHBO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + NOOAMPAJHBO_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
