#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHIFKLEJFDH.h"
#include "unitysdk/ProtoScript/TimePeriodType.h"
#include "unitysdk/System/DayOfWeek.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define JDLILDAEBDO_CDOKJOKIGBG_OFFSET UNITYSDK_OFFSET(0x800D60)
#define JDLILDAEBDO_CFEBKNOODJF_OFFSET UNITYSDK_OFFSET(0x800F20)
#define JDLILDAEBDO_EQUALS_OFFSET UNITYSDK_OFFSET(0x800D40)
#define JDLILDAEBDO_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x165BADC0)
#define JDLILDAEBDO_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x165BB1E0)
#define JDLILDAEBDO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x800D50)
#define JDLILDAEBDO_ICCJDBJJEBM_OFFSET UNITYSDK_OFFSET(0x800F30)
#define JDLILDAEBDO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x800EB0)
#define JDLILDAEBDO_JNJCKDFFGLC_OFFSET UNITYSDK_OFFSET(0x800D70)
#define JDLILDAEBDO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x800E40)
#define JDLILDAEBDO_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x800D80)
#define JDLILDAEBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x800D00)

inline static constexpr unsigned int JDLILDAEBDO_TypeDefinitionIndex = 42475;

struct alignas(4) JDLILDAEBDO
{
	// static const ::System::UInt32 PCPFMLHFBFM = 0x7; // 0x0
	::System::DayOfWeek KIININOMAFL; // 0x10
	::System::UInt32 FBJAPNFHCPN; // 0x14
	::NHIFKLEJFDH IDIKKDNCGCO; // 0x18

	::System::Void _ctor(::System::UInt32 PFOEMGCDCEI, ::System::UInt32 OHKDDLLKFLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JDLILDAEBDO__CTOR_OFFSET))(this, PFOEMGCDCEI, OHKDDLLKFLG);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JDLILDAEBDO_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLILDAEBDO_GETHASHCODE_OFFSET))(this);
	}

	::System::Void CDOKJOKIGBG(::System::Int32 GMBOEIGFENA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDLILDAEBDO_CDOKJOKIGBG_OFFSET))(this, GMBOEIGFENA);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::JDLILDAEBDO BIEMAHMEEOM, ::JDLILDAEBDO KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::JDLILDAEBDO, ::JDLILDAEBDO))((::PBYTE)hIl2Cpp + JDLILDAEBDO_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Void JNJCKDFFGLC(::System::UInt32 PFOEMGCDCEI, ::ProtoScript::TimePeriodType IDIKKDNCGCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::ProtoScript::TimePeriodType))((::PBYTE)hIl2Cpp + JDLILDAEBDO_JNJCKDFFGLC_OFFSET))(this, PFOEMGCDCEI, IDIKKDNCGCO);
	}

	/*
	::System::Boolean PAHJGAJIPPK(::JDLILDAEBDO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JDLILDAEBDO))((::PBYTE)hIl2Cpp + JDLILDAEBDO_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLILDAEBDO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JDLILDAEBDO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::JDLILDAEBDO BIEMAHMEEOM, ::JDLILDAEBDO KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::JDLILDAEBDO, ::JDLILDAEBDO))((::PBYTE)hIl2Cpp + JDLILDAEBDO_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::NHIFKLEJFDH CFEBKNOODJF()
	{
		return ((::NHIFKLEJFDH(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLILDAEBDO_CFEBKNOODJF_OFFSET))(this);
	}

	::System::Void ICCJDBJJEBM(::System::UInt32 OHKDDLLKFLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JDLILDAEBDO_ICCJDBJJEBM_OFFSET))(this, OHKDDLLKFLG);
	}
};
