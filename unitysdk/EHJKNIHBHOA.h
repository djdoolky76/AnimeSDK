#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EHJKNIHBHOA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15570460)
#define EHJKNIHBHOA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15570370)
#define EHJKNIHBHOA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15571560)
#define EHJKNIHBHOA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15571500)
#define EHJKNIHBHOA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15570570)
#define EHJKNIHBHOA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x155705F0)
#define EHJKNIHBHOA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1556FA30)
#define EHJKNIHBHOA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15571CA0)
#define EHJKNIHBHOA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15570560)
#define EHJKNIHBHOA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15571E00)
#define EHJKNIHBHOA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15571AF0)
#define EHJKNIHBHOA__CTOR_OFFSET UNITYSDK_OFFSET(0x15571A60)

inline static constexpr unsigned int EHJKNIHBHOA_TypeDefinitionIndex = 47234;

class EHJKNIHBHOA : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> KJCACKGPKJB; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x70
	::System::String* NHFBFKDJCDG; // 0x78
	::JNLJCNHHLDP* OBBOEBKPJDB; // 0x80
	::MoleMole::Config::EffectAutoDynamicValue* GKNGPCBOPCJ; // 0x88
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> JOMHMHFDEJA; // 0x90
	::System::Byte _padding2[0x18];
	::JCPBPCODHDD* BDIBKMCFILE; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJKNIHBHOA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EHJKNIHBHOA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EHJKNIHBHOA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EHJKNIHBHOA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EHJKNIHBHOA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJKNIHBHOA_MGINDKKHBJL_OFFSET))(this);
	}
};
