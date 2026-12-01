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

#define MILBDMIMHPB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15EB8380)
#define MILBDMIMHPB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15EB82F0)
#define MILBDMIMHPB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15EB8AA0)
#define MILBDMIMHPB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15EB8A40)
#define MILBDMIMHPB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15EB8490)
#define MILBDMIMHPB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15EB8510)
#define MILBDMIMHPB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15EB8170)
#define MILBDMIMHPB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15EB9000)
#define MILBDMIMHPB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15EB8480)
#define MILBDMIMHPB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15EB8DC0)
#define MILBDMIMHPB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15EB8E50)
#define MILBDMIMHPB__CTOR_OFFSET UNITYSDK_OFFSET(0x15EB8D30)

inline static constexpr unsigned int MILBDMIMHPB_TypeDefinitionIndex = 92155;

class MILBDMIMHPB : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBDMIMHPB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBDMIMHPB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MILBDMIMHPB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBDMIMHPB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBDMIMHPB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MILBDMIMHPB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MILBDMIMHPB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILBDMIMHPB_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MILBDMIMHPB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MILBDMIMHPB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MILBDMIMHPB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MILBDMIMHPB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MILBDMIMHPB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MILBDMIMHPB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MILBDMIMHPB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MILBDMIMHPB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
