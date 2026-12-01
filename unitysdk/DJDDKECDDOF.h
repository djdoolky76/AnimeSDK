#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/GODEDDOEKGJ.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DJDDKECDDOF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1706DCC0)
#define DJDDKECDDOF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1706DC30)
#define DJDDKECDDOF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1706E5D0)
#define DJDDKECDDOF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1706E570)
#define DJDDKECDDOF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1706DDD0)
#define DJDDKECDDOF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1706DE50)
#define DJDDKECDDOF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1706D380)
#define DJDDKECDDOF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1706E9A0)
#define DJDDKECDDOF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1706DDC0)
#define DJDDKECDDOF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1706ECB0)
#define DJDDKECDDOF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1706EB00)
#define DJDDKECDDOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1706E900)

inline static constexpr unsigned int DJDDKECDDOF_TypeDefinitionIndex = 50209;

class DJDDKECDDOF : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> EPMHFLOODDI; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x50
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> JOMHMHFDEJA; // 0x58
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::String*> NHFBFKDJCDG; // 0x78
	::System::Byte _padding2[0x18];
	::GODEDDOEKGJ APBONALBOPP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDDKECDDOF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDDKECDDOF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DJDDKECDDOF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDDKECDDOF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDDKECDDOF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJDDKECDDOF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJDDKECDDOF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DJDDKECDDOF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DJDDKECDDOF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJDDKECDDOF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::DJDDKECDDOF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DJDDKECDDOF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJDDKECDDOF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJDDKECDDOF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DJDDKECDDOF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDDKECDDOF_MGINDKKHBJL_OFFSET))(this);
	}
};
