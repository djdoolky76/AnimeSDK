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

#define AHIOFAKNFHA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19936030)
#define AHIOFAKNFHA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19935FA0)
#define AHIOFAKNFHA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x199368F0)
#define AHIOFAKNFHA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19936890)
#define AHIOFAKNFHA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19936140)
#define AHIOFAKNFHA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x199361C0)
#define AHIOFAKNFHA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19935D40)
#define AHIOFAKNFHA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19936C50)
#define AHIOFAKNFHA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19936130)
#define AHIOFAKNFHA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19936DB0)
#define AHIOFAKNFHA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19936E40)
#define AHIOFAKNFHA__CTOR_OFFSET UNITYSDK_OFFSET(0x19936BC0)

inline static constexpr unsigned int AHIOFAKNFHA_TypeDefinitionIndex = 73176;

class AHIOFAKNFHA : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> KBJNALOPPLK; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> OBDDPDJMJNA; // 0x58
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::Single> MKCIMILHPFA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIOFAKNFHA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AHIOFAKNFHA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AHIOFAKNFHA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AHIOFAKNFHA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AHIOFAKNFHA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHIOFAKNFHA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
