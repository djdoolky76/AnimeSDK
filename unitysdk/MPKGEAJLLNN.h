#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MPKGEAJLLNN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1278A3C0)
#define MPKGEAJLLNN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1278A300)
#define MPKGEAJLLNN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1278B350)
#define MPKGEAJLLNN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1278B2F0)
#define MPKGEAJLLNN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1278A4D0)
#define MPKGEAJLLNN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1278A550)
#define MPKGEAJLLNN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12789B80)
#define MPKGEAJLLNN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1278BA10)
#define MPKGEAJLLNN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1278A4C0)
#define MPKGEAJLLNN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1278BB70)
#define MPKGEAJLLNN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1278B860)
#define MPKGEAJLLNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1278B7D0)

inline static constexpr unsigned int MPKGEAJLLNN_TypeDefinitionIndex = 68448;

class MPKGEAJLLNN : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* CLKJNBOAGBL; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> PJABJPCELMH; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> KHPMDEJKDII; // 0x58
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> NBIJGMDHELO; // 0x78
	::System::Byte _padding2[0x18];
	::JCPBPCODHDD* GPKJGLFHLCK; // 0x98
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AMKEEEMIHGD; // 0xA0
	::System::Byte _padding3[0x18];
	::JCPBPCODHDD* EDAJOGJKIHA; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKGEAJLLNN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MPKGEAJLLNN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MPKGEAJLLNN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MPKGEAJLLNN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MPKGEAJLLNN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKGEAJLLNN_MGINDKKHBJL_OFFSET))(this);
	}
};
