#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ADLACIAEACB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x144A33D0)
#define ADLACIAEACB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x144A3330)
#define ADLACIAEACB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x144A41A0)
#define ADLACIAEACB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x144A4140)
#define ADLACIAEACB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x144A34E0)
#define ADLACIAEACB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x144A3560)
#define ADLACIAEACB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x144A2D70)
#define ADLACIAEACB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x144A46C0)
#define ADLACIAEACB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x144A34D0)
#define ADLACIAEACB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x144A49D0)
#define ADLACIAEACB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x144A4820)
#define ADLACIAEACB__CTOR_OFFSET UNITYSDK_OFFSET(0x144A45C0)

inline static constexpr unsigned int ADLACIAEACB_TypeDefinitionIndex = 73564;

class ADLACIAEACB : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> ABOLGEAAOEP; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Boolean> IJFMDNLGCNH; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* HCIBKIOHIIJ; // 0x70
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x78
	::HJMKCJBNIKK_1<::System::String*> NHFBFKDJCDG; // 0x80
	::System::Byte _padding2[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> BEPGAMBNGNG; // 0xA0
	::System::Byte _padding3[0x18];
	::HJMKCJBNIKK_1<::System::Single> IHGCLBHHANP; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACIAEACB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACIAEACB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ADLACIAEACB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACIAEACB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACIAEACB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ADLACIAEACB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADLACIAEACB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ADLACIAEACB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ADLACIAEACB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ADLACIAEACB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::ADLACIAEACB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ADLACIAEACB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADLACIAEACB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADLACIAEACB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ADLACIAEACB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACIAEACB_MGINDKKHBJL_OFFSET))(this);
	}
};
