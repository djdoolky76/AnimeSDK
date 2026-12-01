#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BANOMEADKIM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x157C14B0)
#define BANOMEADKIM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x157C1420)
#define BANOMEADKIM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x157C1BD0)
#define BANOMEADKIM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x157C1B70)
#define BANOMEADKIM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x157C15C0)
#define BANOMEADKIM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x157C1640)
#define BANOMEADKIM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x157C1210)
#define BANOMEADKIM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x157C1EF0)
#define BANOMEADKIM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x157C15B0)
#define BANOMEADKIM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x157C2050)
#define BANOMEADKIM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x157C20E0)
#define BANOMEADKIM__CTOR_OFFSET UNITYSDK_OFFSET(0x157C1E60)

inline static constexpr unsigned int BANOMEADKIM_TypeDefinitionIndex = 40225;

class BANOMEADKIM : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> PMGIEEMJHIM; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> EEHBAMGOPMB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOMEADKIM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOMEADKIM_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BANOMEADKIM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOMEADKIM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOMEADKIM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BANOMEADKIM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BANOMEADKIM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BANOMEADKIM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BANOMEADKIM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BANOMEADKIM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BANOMEADKIM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BANOMEADKIM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANOMEADKIM_MGINDKKHBJL_OFFSET))(this);
	}

	static ::BANOMEADKIM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BANOMEADKIM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BANOMEADKIM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
