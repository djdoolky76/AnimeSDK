#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ADDIMKHJGPN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x179A95F0)
#define ADDIMKHJGPN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x179A9560)
#define ADDIMKHJGPN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x179A9C10)
#define ADDIMKHJGPN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x179A9BB0)
#define ADDIMKHJGPN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x179A9700)
#define ADDIMKHJGPN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x179A9780)
#define ADDIMKHJGPN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x179A9390)
#define ADDIMKHJGPN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x179AA160)
#define ADDIMKHJGPN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x179A96F0)
#define ADDIMKHJGPN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x179A9F20)
#define ADDIMKHJGPN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x179A9FB0)
#define ADDIMKHJGPN__CTOR_OFFSET UNITYSDK_OFFSET(0x179A9E90)

inline static constexpr unsigned int ADDIMKHJGPN_TypeDefinitionIndex = 81978;

class ADDIMKHJGPN : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::String*> NNFBDJGFGHK; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> BJHACBIAJIN; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDIMKHJGPN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_MGINDKKHBJL_OFFSET))(this);
	}

	static ::ADDIMKHJGPN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ADDIMKHJGPN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ADDIMKHJGPN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ADDIMKHJGPN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ADDIMKHJGPN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
