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

#define KMPHKKNIMMN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x168D88E0)
#define KMPHKKNIMMN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x168D8850)
#define KMPHKKNIMMN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x168D9200)
#define KMPHKKNIMMN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x168D91A0)
#define KMPHKKNIMMN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x168D89F0)
#define KMPHKKNIMMN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x168D8A70)
#define KMPHKKNIMMN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x168D7EC0)
#define KMPHKKNIMMN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x168D9660)
#define KMPHKKNIMMN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x168D89E0)
#define KMPHKKNIMMN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x168D95D0)
#define KMPHKKNIMMN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x168D97C0)
#define KMPHKKNIMMN__CTOR_OFFSET UNITYSDK_OFFSET(0x168D9530)

inline static constexpr unsigned int KMPHKKNIMMN_TypeDefinitionIndex = 59460;

class KMPHKKNIMMN : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> JOMHMHFDEJA; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> NHFBFKDJCDG; // 0x50
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::String*> BBDEKKCPFOF; // 0x70
	::System::Byte _padding2[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x90
	::GODEDDOEKGJ APBONALBOPP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPHKKNIMMN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_MGINDKKHBJL_OFFSET))(this);
	}

	static ::KMPHKKNIMMN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KMPHKKNIMMN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KMPHKKNIMMN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KMPHKKNIMMN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMPHKKNIMMN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
