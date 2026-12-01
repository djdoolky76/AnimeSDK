#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JLBAKCLPHDG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C3DD2B0)
#define JLBAKCLPHDG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C3DD210)
#define JLBAKCLPHDG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C3DD9D0)
#define JLBAKCLPHDG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C3DD970)
#define JLBAKCLPHDG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C3DD3C0)
#define JLBAKCLPHDG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C3DD440)
#define JLBAKCLPHDG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C3DCEE0)
#define JLBAKCLPHDG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C3DDEF0)
#define JLBAKCLPHDG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C3DD3B0)
#define JLBAKCLPHDG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C3DE050)
#define JLBAKCLPHDG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C3DDD40)
#define JLBAKCLPHDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3DDCB0)

inline static constexpr unsigned int JLBAKCLPHDG_TypeDefinitionIndex = 68074;

class JLBAKCLPHDG : public ::NLCAMJIBDJG
{
public:
	::JCPBPCODHDD* CHAAHFBPAJB; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> OKPEDALJEPJ; // 0x38
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBAKCLPHDG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JLBAKCLPHDG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JLBAKCLPHDG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JLBAKCLPHDG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JLBAKCLPHDG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JLBAKCLPHDG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
