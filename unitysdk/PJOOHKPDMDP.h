#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define PJOOHKPDMDP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x884C50)
#define PJOOHKPDMDP_EQUALS_OFFSET UNITYSDK_OFFSET(0x884C40)
#define PJOOHKPDMDP_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1B8C9310)
#define PJOOHKPDMDP_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1B8C91D0)
#define PJOOHKPDMDP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x884CF0)
#define PJOOHKPDMDP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1B8C93F0)
#define PJOOHKPDMDP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x884E30)
#define PJOOHKPDMDP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x884DD0)
#define PJOOHKPDMDP__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int PJOOHKPDMDP_TypeDefinitionIndex = 78175;

struct alignas(8) PJOOHKPDMDP
{
	::System::UInt32 HIEFBLJIGBM; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* NGPODGLHJCJ; // 0x18

	::System::Void _ctor(::System::UInt32 NPEBDKCKMOI, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + PJOOHKPDMDP__CTOR_OFFSET))(this, NPEBDKCKMOI, NEMKIJAJPDC);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::PJOOHKPDMDP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PJOOHKPDMDP))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::PJOOHKPDMDP GOGJODBCPHH, ::PJOOHKPDMDP LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PJOOHKPDMDP, ::PJOOHKPDMDP))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::PJOOHKPDMDP GOGJODBCPHH, ::PJOOHKPDMDP LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PJOOHKPDMDP, ::PJOOHKPDMDP))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::PJOOHKPDMDP GNKOMIEMKDG(::System::UInt32 NPEBDKCKMOI, ::System::String* NEMKIJAJPDC)
	{
		return ((::PJOOHKPDMDP(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + PJOOHKPDMDP_GNKOMIEMKDG_OFFSET))(NPEBDKCKMOI, NEMKIJAJPDC);
	}
	*/
};
