#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GLIKAJJNNEJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x197F26C0)
#define GLIKAJJNNEJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x197F2630)
#define GLIKAJJNNEJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x197F28B0)
#define GLIKAJJNNEJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x197F2850)
#define GLIKAJJNNEJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x197F27D0)
#define GLIKAJJNNEJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18888590)
#define GLIKAJJNNEJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x197F2460)
#define GLIKAJJNNEJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18888AC0)
#define GLIKAJJNNEJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x197F27C0)
#define GLIKAJJNNEJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x197F2BD0)
#define GLIKAJJNNEJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x197F2C60)
#define GLIKAJJNNEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x197F2B40)

inline static constexpr unsigned int GLIKAJJNNEJ_TypeDefinitionIndex = 86386;

class GLIKAJJNNEJ : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> EEHBAMGOPMB; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> AJJDCJKGDFL; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_MGINDKKHBJL_OFFSET))(this);
	}

	static ::GLIKAJJNNEJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GLIKAJJNNEJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GLIKAJJNNEJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GLIKAJJNNEJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLIKAJJNNEJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
