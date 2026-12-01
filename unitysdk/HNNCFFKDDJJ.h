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

#define HNNCFFKDDJJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xD00B100)
#define HNNCFFKDDJJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xD00B070)
#define HNNCFFKDDJJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xD00B820)
#define HNNCFFKDDJJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xD00B7C0)
#define HNNCFFKDDJJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0xD00B210)
#define HNNCFFKDDJJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xD00B290)
#define HNNCFFKDDJJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xD00AF10)
#define HNNCFFKDDJJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xD00BD80)
#define HNNCFFKDDJJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xD00B200)
#define HNNCFFKDDJJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xD00BCF0)
#define HNNCFFKDDJJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xD00BB40)
#define HNNCFFKDDJJ__CTOR_OFFSET UNITYSDK_OFFSET(0xD00BAB0)

inline static constexpr unsigned int HNNCFFKDDJJ_TypeDefinitionIndex = 68659;

class HNNCFFKDDJJ : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> DJLGFGCGNCD; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> ELDANENKNHK; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HNNCFFKDDJJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HNNCFFKDDJJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HNNCFFKDDJJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HNNCFFKDDJJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HNNCFFKDDJJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
