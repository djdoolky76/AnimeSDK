#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define JPBBIIJCEJM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x84B310)
#define JPBBIIJCEJM_EQUALS_OFFSET UNITYSDK_OFFSET(0x84B290)
#define JPBBIIJCEJM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x182A1310)
#define JPBBIIJCEJM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x182A14C0)
#define JPBBIIJCEJM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84B320)
#define JPBBIIJCEJM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x84B3F0)
#define JPBBIIJCEJM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x84B380)
#define JPBBIIJCEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x84B280)

inline static constexpr unsigned int JPBBIIJCEJM_TypeDefinitionIndex = 68478;

struct alignas(4) JPBBIIJCEJM
{
	::System::Int32 OGNLADBIDHN; // 0x10
	::System::UInt16 FBLKAFPLJJN; // 0x14
	::System::Byte _padding0[0x2];
	::System::UInt32 EJJIHOMJPGC; // 0x18

	::System::Void _ctor(::System::Int32 PEGLPFBDNOB, ::System::UInt16 NMFCFKPGIHO, ::System::UInt32 LKPLLCPOEFH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt16, ::System::UInt32))((::PBYTE)hIl2Cpp + JPBBIIJCEJM__CTOR_OFFSET))(this, PEGLPFBDNOB, NMFCFKPGIHO, LKPLLCPOEFH);
	}

	/*
	::System::Boolean Equals(::JPBBIIJCEJM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JPBBIIJCEJM))((::PBYTE)hIl2Cpp + JPBBIIJCEJM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JPBBIIJCEJM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBBIIJCEJM_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::JPBBIIJCEJM GOGJODBCPHH, ::JPBBIIJCEJM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JPBBIIJCEJM, ::JPBBIIJCEJM))((::PBYTE)hIl2Cpp + JPBBIIJCEJM_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBBIIJCEJM_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JPBBIIJCEJM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::JPBBIIJCEJM GOGJODBCPHH, ::JPBBIIJCEJM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JPBBIIJCEJM, ::JPBBIIJCEJM))((::PBYTE)hIl2Cpp + JPBBIIJCEJM_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
