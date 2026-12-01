#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNEADHFFCAN.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CINMMIKKADD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x142BDFB0)
#define CINMMIKKADD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x142BDEF0)
#define CINMMIKKADD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x142BE7B0)
#define CINMMIKKADD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x142BE750)
#define CINMMIKKADD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x142BE0C0)
#define CINMMIKKADD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x142BE140)
#define CINMMIKKADD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x142BED30)
#define CINMMIKKADD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x142BE0B0)
#define CINMMIKKADD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x142BEB80)
#define CINMMIKKADD__CTOR_OFFSET UNITYSDK_OFFSET(0x142BEAF0)

inline static constexpr unsigned int CINMMIKKADD_TypeDefinitionIndex = 52386;

class CINMMIKKADD : public ::NLCAMJIBDJG
{
public:
	::System::String* EIJPGDDFBEA; // 0x30
	::JNLJCNHHLDP* MALMNGABOEK; // 0x38
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x40
	::HNEADHFFCAN DDBHAAGCLNG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINMMIKKADD__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CINMMIKKADD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINMMIKKADD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CINMMIKKADD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CINMMIKKADD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CINMMIKKADD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CINMMIKKADD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CINMMIKKADD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CINMMIKKADD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CINMMIKKADD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CINMMIKKADD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CINMMIKKADD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CINMMIKKADD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CINMMIKKADD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
