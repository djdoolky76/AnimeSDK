#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define AIOBEGOMIGG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1517FB90)
#define AIOBEGOMIGG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1517FAF0)
#define AIOBEGOMIGG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15180120)
#define AIOBEGOMIGG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x151800C0)
#define AIOBEGOMIGG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1517FCA0)
#define AIOBEGOMIGG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1517FD20)
#define AIOBEGOMIGG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1517F6A0)
#define AIOBEGOMIGG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15180410)
#define AIOBEGOMIGG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1517FC90)
#define AIOBEGOMIGG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15180720)
#define AIOBEGOMIGG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15180570)
#define AIOBEGOMIGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15180380)

inline static constexpr unsigned int AIOBEGOMIGG_TypeDefinitionIndex = 63550;

class AIOBEGOMIGG : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* JFNJFFHKKJJ; // 0x30
	::JNLJCNHHLDP* MALMNGABOEK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBEGOMIGG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AIOBEGOMIGG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AIOBEGOMIGG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::AIOBEGOMIGG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AIOBEGOMIGG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AIOBEGOMIGG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
