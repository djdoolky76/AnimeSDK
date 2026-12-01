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

#define NJMAEIOAAOK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x117D2550)
#define NJMAEIOAAOK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x117D24C0)
#define NJMAEIOAAOK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x117D2C70)
#define NJMAEIOAAOK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x117D2C10)
#define NJMAEIOAAOK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x117D2660)
#define NJMAEIOAAOK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x117D26E0)
#define NJMAEIOAAOK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x117D2220)
#define NJMAEIOAAOK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x117D3140)
#define NJMAEIOAAOK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x117D2650)
#define NJMAEIOAAOK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x117D32A0)
#define NJMAEIOAAOK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x117D2F90)
#define NJMAEIOAAOK__CTOR_OFFSET UNITYSDK_OFFSET(0x117D2F00)

inline static constexpr unsigned int NJMAEIOAAOK_TypeDefinitionIndex = 66194;

class NJMAEIOAAOK : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> AJJDCJKGDFL; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> EEHBAMGOPMB; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMAEIOAAOK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NJMAEIOAAOK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NJMAEIOAAOK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NJMAEIOAAOK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NJMAEIOAAOK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMAEIOAAOK_MGINDKKHBJL_OFFSET))(this);
	}
};
