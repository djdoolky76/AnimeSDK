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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NDLOONMKOHD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10D74890)
#define NDLOONMKOHD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10D74800)
#define NDLOONMKOHD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10D74EB0)
#define NDLOONMKOHD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x10D74E50)
#define NDLOONMKOHD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10D749A0)
#define NDLOONMKOHD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10D74A20)
#define NDLOONMKOHD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x10D745D0)
#define NDLOONMKOHD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x10D75370)
#define NDLOONMKOHD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x10D74990)
#define NDLOONMKOHD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x10D754D0)
#define NDLOONMKOHD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10D751C0)
#define NDLOONMKOHD__CTOR_OFFSET UNITYSDK_OFFSET(0x10D75130)

inline static constexpr unsigned int NDLOONMKOHD_TypeDefinitionIndex = 55448;

class NDLOONMKOHD : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::String*> NNFBDJGFGHK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::String*> BJHACBIAJIN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLOONMKOHD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLOONMKOHD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NDLOONMKOHD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLOONMKOHD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLOONMKOHD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDLOONMKOHD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDLOONMKOHD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDLOONMKOHD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NDLOONMKOHD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NDLOONMKOHD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDLOONMKOHD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NDLOONMKOHD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NDLOONMKOHD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDLOONMKOHD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLOONMKOHD_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NDLOONMKOHD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
