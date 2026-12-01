#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFDDIHHMGNG.h"

namespace System { class Object; }
namespace System { class String; }

#define ALJLDOKBANB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x776440)
#define ALJLDOKBANB_EQUALS_OFFSET UNITYSDK_OFFSET(0x776360)
#define ALJLDOKBANB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1382BDA0)
#define ALJLDOKBANB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x776450)
#define ALJLDOKBANB_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7765C0)
#define ALJLDOKBANB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x776630)

inline static constexpr unsigned int ALJLDOKBANB_TypeDefinitionIndex = 85785;

struct alignas(8) ALJLDOKBANB
{
	::System::UInt32 KDOPDEOMNFP; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* JPJANHFNNED; // 0x18
	::System::String* GPFLBNEKFDK; // 0x20

	/*
	::System::Boolean Equals(::ALJLDOKBANB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ALJLDOKBANB))((::PBYTE)hIl2Cpp + ALJLDOKBANB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALJLDOKBANB_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJLDOKBANB_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALJLDOKBANB_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJLDOKBANB_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::ALJLDOKBANB FCMCFAJKCED(::OFDDIHHMGNG DEIGIOACHIM, ::System::String* JLNHKOBNNPB)
	{
		return ((::ALJLDOKBANB(*)(::OFDDIHHMGNG, ::System::String*))((::PBYTE)hIl2Cpp + ALJLDOKBANB_FCMCFAJKCED_OFFSET))(DEIGIOACHIM, JLNHKOBNNPB);
	}
	*/
};
