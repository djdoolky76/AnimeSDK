#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define JJKANCDBKAM_HDAKDBHAHDB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x84A3C0)
#define JJKANCDBKAM_HDAKDBHAHDB_EQUALS_OFFSET UNITYSDK_OFFSET(0x84A360)
#define JJKANCDBKAM_HDAKDBHAHDB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84A3D0)
#define JJKANCDBKAM_HDAKDBHAHDB_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x84A480)
#define JJKANCDBKAM_HDAKDBHAHDB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x84A420)
#define JJKANCDBKAM_HDAKDBHAHDB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int JJKANCDBKAM_HDAKDBHAHDB_TypeDefinitionIndex = 77748;

struct alignas(4) JJKANCDBKAM_HDAKDBHAHDB
{
	::System::UInt32 DIOFGENONAE; // 0x10
	::System::UInt32 MJDBENJJLHO; // 0x14

	::System::Void _ctor(::System::UInt32 CHFGNCBBFPF, ::System::UInt32 HFFFJCJHBML)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JJKANCDBKAM_HDAKDBHAHDB__CTOR_OFFSET))(this, CHFGNCBBFPF, HFFFJCJHBML);
	}

	/*
	::System::Boolean Equals(::JJKANCDBKAM_HDAKDBHAHDB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JJKANCDBKAM_HDAKDBHAHDB))((::PBYTE)hIl2Cpp + JJKANCDBKAM_HDAKDBHAHDB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_HDAKDBHAHDB_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_HDAKDBHAHDB_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_HDAKDBHAHDB_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_HDAKDBHAHDB_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
