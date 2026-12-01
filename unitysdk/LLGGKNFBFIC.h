#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LLGGKNFBFIC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15D98ED0)
#define LLGGKNFBFIC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15D98E40)
#define LLGGKNFBFIC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15D995D0)
#define LLGGKNFBFIC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15D99570)
#define LLGGKNFBFIC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15D98FE0)
#define LLGGKNFBFIC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15D99060)
#define LLGGKNFBFIC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15D98B10)
#define LLGGKNFBFIC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15D99900)
#define LLGGKNFBFIC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15D98FD0)
#define LLGGKNFBFIC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15D99A60)
#define LLGGKNFBFIC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15D99AF0)
#define LLGGKNFBFIC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D99870)

inline static constexpr unsigned int LLGGKNFBFIC_TypeDefinitionIndex = 42965;

class LLGGKNFBFIC : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> HKPEPIEAIAL; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x50
	::HJMKCJBNIKK_1<::System::Boolean> CJMELLKHJIP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGGKNFBFIC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LLGGKNFBFIC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LLGGKNFBFIC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LLGGKNFBFIC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LLGGKNFBFIC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LLGGKNFBFIC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
