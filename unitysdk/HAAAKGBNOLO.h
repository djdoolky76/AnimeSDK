#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HAAAKGBNOLO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1172E310)
#define HAAAKGBNOLO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1172E280)
#define HAAAKGBNOLO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1172EB40)
#define HAAAKGBNOLO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1172EAE0)
#define HAAAKGBNOLO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1172E420)
#define HAAAKGBNOLO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1172E4A0)
#define HAAAKGBNOLO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1172D5A0)
#define HAAAKGBNOLO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1172EFD0)
#define HAAAKGBNOLO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1172E410)
#define HAAAKGBNOLO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1172EF40)
#define HAAAKGBNOLO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1172F130)
#define HAAAKGBNOLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1172EEB0)

inline static constexpr unsigned int HAAAKGBNOLO_TypeDefinitionIndex = 85031;

class HAAAKGBNOLO : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> APBKHKNPBPD; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x70
	::System::Boolean EPKHOKDAPKL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAAKGBNOLO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HAAAKGBNOLO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HAAAKGBNOLO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HAAAKGBNOLO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HAAAKGBNOLO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAAAKGBNOLO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
