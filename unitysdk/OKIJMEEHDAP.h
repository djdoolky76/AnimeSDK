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

#define OKIJMEEHDAP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15E0EA40)
#define OKIJMEEHDAP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15E0E9B0)
#define OKIJMEEHDAP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15E0EFB0)
#define OKIJMEEHDAP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15E0EF50)
#define OKIJMEEHDAP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15E0EB50)
#define OKIJMEEHDAP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15E0EBD0)
#define OKIJMEEHDAP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15E0E7C0)
#define OKIJMEEHDAP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15E0F2A0)
#define OKIJMEEHDAP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15E0EB40)
#define OKIJMEEHDAP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15E0F5B0)
#define OKIJMEEHDAP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15E0F400)
#define OKIJMEEHDAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0F210)

inline static constexpr unsigned int OKIJMEEHDAP_TypeDefinitionIndex = 51312;

class OKIJMEEHDAP : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> MOEIDJCLCPD; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIJMEEHDAP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OKIJMEEHDAP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OKIJMEEHDAP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::OKIJMEEHDAP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OKIJMEEHDAP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OKIJMEEHDAP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
