#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECBPKCGLNEK.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HLLHLJAIGDE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1305F2D0)
#define HLLHLJAIGDE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1305F230)
#define HLLHLJAIGDE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1305F980)
#define HLLHLJAIGDE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1305F920)
#define HLLHLJAIGDE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1305F3E0)
#define HLLHLJAIGDE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1305F460)
#define HLLHLJAIGDE_HEIADGOPPGE_OFFSET UNITYSDK_OFFSET(0x1305FFC0)
#define HLLHLJAIGDE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1305FE60)
#define HLLHLJAIGDE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1305F3D0)
#define HLLHLJAIGDE_MHIHHFCOCBC_OFFSET UNITYSDK_OFFSET(0x1305ECB0)
#define HLLHLJAIGDE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1305FCB0)
#define HLLHLJAIGDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1305FC20)

inline static constexpr unsigned int HLLHLJAIGDE_TypeDefinitionIndex = 69680;

class HLLHLJAIGDE : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* NJKIHNPMLHI; // 0x30
	::JCPBPCODHDD* IKKCANAJKHH; // 0x38
	::ECBPKCGLNEK HDOHONNMGCM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLHLJAIGDE__CTOR_OFFSET))(this);
	}

	::System::Void MHIHHFCOCBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_MHIHHFCOCBC_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HLLHLJAIGDE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HLLHLJAIGDE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HLLHLJAIGDE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HLLHLJAIGDE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void HEIADGOPPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLHLJAIGDE_HEIADGOPPGE_OFFSET))(this);
	}
};
