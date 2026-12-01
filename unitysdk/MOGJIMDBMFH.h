#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/LFBIPCLDFME.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOGJIMDBMFH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14F84140)
#define MOGJIMDBMFH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14F84080)
#define MOGJIMDBMFH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14F85270)
#define MOGJIMDBMFH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14F85210)
#define MOGJIMDBMFH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14F84250)
#define MOGJIMDBMFH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14F842D0)
#define MOGJIMDBMFH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14F83290)
#define MOGJIMDBMFH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14F85AF0)
#define MOGJIMDBMFH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14F84240)
#define MOGJIMDBMFH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14F85A60)
#define MOGJIMDBMFH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14F858B0)
#define MOGJIMDBMFH__CTOR_OFFSET UNITYSDK_OFFSET(0x14F857A0)

inline static constexpr unsigned int MOGJIMDBMFH_TypeDefinitionIndex = 90876;

class MOGJIMDBMFH : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x30
	::HJMKCJBNIKK_1<::System::Single> COEMAFNHDOM; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> MFLOPDCPPPK; // 0x58
	::System::Byte _padding1[0x18];
	::System::Collections::Generic::List_1<::LFBIPCLDFME>* FIDAOCIHKBO; // 0x78
	::JNLJCNHHLDP* EMNDGCMLJMD; // 0x80
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x88
	::System::Byte _padding2[0x18];
	::System::Single GLDELPNLOMB; // 0xA8
	::System::Boolean FJNDILJMFMJ; // 0xAC
	::System::Boolean FNCFEPGCNFH; // 0xAD

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGJIMDBMFH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MOGJIMDBMFH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MOGJIMDBMFH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_MGINDKKHBJL_OFFSET))(this);
	}

	static ::MOGJIMDBMFH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MOGJIMDBMFH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOGJIMDBMFH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
