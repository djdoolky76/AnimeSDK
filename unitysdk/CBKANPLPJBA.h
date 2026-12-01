#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFOPGOCKNGH.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define CBKANPLPJBA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1748EB70)
#define CBKANPLPJBA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1748EAE0)
#define CBKANPLPJBA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1748F3B0)
#define CBKANPLPJBA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1748F350)
#define CBKANPLPJBA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1748EC80)
#define CBKANPLPJBA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1748ED00)
#define CBKANPLPJBA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1748E8C0)
#define CBKANPLPJBA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1748F8B0)
#define CBKANPLPJBA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1748EC70)
#define CBKANPLPJBA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1748FA10)
#define CBKANPLPJBA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1748F700)
#define CBKANPLPJBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1748F670)

inline static constexpr unsigned int CBKANPLPJBA_TypeDefinitionIndex = 49915;

class CBKANPLPJBA : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x58
	::System::Byte _padding1[0x18];
	::AFOPGOCKNGH HFEJKJMHHHM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKANPLPJBA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKANPLPJBA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CBKANPLPJBA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKANPLPJBA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKANPLPJBA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CBKANPLPJBA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CBKANPLPJBA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CBKANPLPJBA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CBKANPLPJBA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CBKANPLPJBA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CBKANPLPJBA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CBKANPLPJBA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CBKANPLPJBA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CBKANPLPJBA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBKANPLPJBA_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CBKANPLPJBA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
