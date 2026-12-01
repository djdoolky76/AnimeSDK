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

#define ILGNAFEKKFP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16395DB0)
#define ILGNAFEKKFP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16395D20)
#define ILGNAFEKKFP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16396670)
#define ILGNAFEKKFP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16396610)
#define ILGNAFEKKFP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16395EC0)
#define ILGNAFEKKFP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16395F40)
#define ILGNAFEKKFP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16395B40)
#define ILGNAFEKKFP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16396A60)
#define ILGNAFEKKFP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16395EB0)
#define ILGNAFEKKFP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x163969D0)
#define ILGNAFEKKFP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16396BC0)
#define ILGNAFEKKFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16396940)

inline static constexpr unsigned int ILGNAFEKKFP_TypeDefinitionIndex = 56208;

class ILGNAFEKKFP : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* FPOMKPGIJAM; // 0x30
	::HJMKCJBNIKK_1<::System::Single> BDEADEAAFPJ; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> MJDDJHNJKLN; // 0x58
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::Single> BADGBBNNDBA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGNAFEKKFP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_MGINDKKHBJL_OFFSET))(this);
	}

	static ::ILGNAFEKKFP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ILGNAFEKKFP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::ILGNAFEKKFP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ILGNAFEKKFP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILGNAFEKKFP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
