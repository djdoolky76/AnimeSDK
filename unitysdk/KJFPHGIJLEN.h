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

#define KJFPHGIJLEN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x135BE7F0)
#define KJFPHGIJLEN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x135BE760)
#define KJFPHGIJLEN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x135BF110)
#define KJFPHGIJLEN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x135BF0B0)
#define KJFPHGIJLEN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x135BE900)
#define KJFPHGIJLEN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x135BE980)
#define KJFPHGIJLEN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x135BDE00)
#define KJFPHGIJLEN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x135BF720)
#define KJFPHGIJLEN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x135BE8F0)
#define KJFPHGIJLEN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x135BF690)
#define KJFPHGIJLEN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x135BF4E0)
#define KJFPHGIJLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x135BF440)

inline static constexpr unsigned int KJFPHGIJLEN_TypeDefinitionIndex = 39928;

class KJFPHGIJLEN : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> IKJGAHAEIJL; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x50
	::HJMKCJBNIKK_1<::System::String*> NHFBFKDJCDG; // 0x58
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> JOMHMHFDEJA; // 0x78
	::System::Byte _padding2[0x18];
	::GODEDDOEKGJ APBONALBOPP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFPHGIJLEN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KJFPHGIJLEN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KJFPHGIJLEN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_MGINDKKHBJL_OFFSET))(this);
	}

	static ::KJFPHGIJLEN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KJFPHGIJLEN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KJFPHGIJLEN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
