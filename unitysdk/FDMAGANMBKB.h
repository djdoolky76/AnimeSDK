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

#define FDMAGANMBKB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16029230)
#define FDMAGANMBKB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x160291A0)
#define FDMAGANMBKB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16029950)
#define FDMAGANMBKB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x160298F0)
#define FDMAGANMBKB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16029340)
#define FDMAGANMBKB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x160293C0)
#define FDMAGANMBKB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16029050)
#define FDMAGANMBKB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16029EB0)
#define FDMAGANMBKB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16029330)
#define FDMAGANMBKB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16029E20)
#define FDMAGANMBKB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16029C70)
#define FDMAGANMBKB__CTOR_OFFSET UNITYSDK_OFFSET(0x16029BE0)

inline static constexpr unsigned int FDMAGANMBKB_TypeDefinitionIndex = 92777;

class FDMAGANMBKB : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMAGANMBKB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMAGANMBKB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FDMAGANMBKB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMAGANMBKB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMAGANMBKB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FDMAGANMBKB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FDMAGANMBKB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FDMAGANMBKB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FDMAGANMBKB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FDMAGANMBKB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FDMAGANMBKB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMAGANMBKB_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FDMAGANMBKB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FDMAGANMBKB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FDMAGANMBKB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FDMAGANMBKB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
