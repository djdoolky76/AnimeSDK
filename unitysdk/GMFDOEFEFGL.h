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
namespace System { template <typename T> class Action_1; }

#define GMFDOEFEFGL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17E18EA0)
#define GMFDOEFEFGL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17E18E10)
#define GMFDOEFEFGL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17E195C0)
#define GMFDOEFEFGL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17E19560)
#define GMFDOEFEFGL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17E18FB0)
#define GMFDOEFEFGL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17E19030)
#define GMFDOEFEFGL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17E18CC0)
#define GMFDOEFEFGL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17E19B20)
#define GMFDOEFEFGL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17E18FA0)
#define GMFDOEFEFGL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17E19A90)
#define GMFDOEFEFGL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17E198E0)
#define GMFDOEFEFGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17E19850)

inline static constexpr unsigned int GMFDOEFEFGL_TypeDefinitionIndex = 63189;

class GMFDOEFEFGL : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFDOEFEFGL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GMFDOEFEFGL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GMFDOEFEFGL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GMFDOEFEFGL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GMFDOEFEFGL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GMFDOEFEFGL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
