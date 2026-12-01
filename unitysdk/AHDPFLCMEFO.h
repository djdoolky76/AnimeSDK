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

#define AHDPFLCMEFO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x146B0410)
#define AHDPFLCMEFO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x146B0380)
#define AHDPFLCMEFO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x146B0B30)
#define AHDPFLCMEFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x146B0AD0)
#define AHDPFLCMEFO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x146B0520)
#define AHDPFLCMEFO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x146B05A0)
#define AHDPFLCMEFO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x146B0190)
#define AHDPFLCMEFO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x146B0E50)
#define AHDPFLCMEFO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x146B0510)
#define AHDPFLCMEFO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x146B1160)
#define AHDPFLCMEFO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x146B0FB0)
#define AHDPFLCMEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x146B0DC0)

inline static constexpr unsigned int AHDPFLCMEFO_TypeDefinitionIndex = 89058;

class AHDPFLCMEFO : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AENFOOLIGCC; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> LHOPCJGBEHO; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* NMLDIKJOEPH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDPFLCMEFO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AHDPFLCMEFO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AHDPFLCMEFO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AHDPFLCMEFO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AHDPFLCMEFO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDPFLCMEFO_MGINDKKHBJL_OFFSET))(this);
	}
};
