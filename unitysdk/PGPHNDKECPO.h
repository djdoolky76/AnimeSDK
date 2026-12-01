#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define PGPHNDKECPO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x86D070)
#define PGPHNDKECPO_EQUALS_OFFSET UNITYSDK_OFFSET(0x86D060)
#define PGPHNDKECPO_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x192AF600)
#define PGPHNDKECPO_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x192AF4C0)
#define PGPHNDKECPO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x86D150)
#define PGPHNDKECPO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x86D1D0)
#define PGPHNDKECPO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x86D160)

inline static constexpr unsigned int PGPHNDKECPO_TypeDefinitionIndex = 55086;

struct alignas(8) PGPHNDKECPO
{
	::System::UInt32 KDOPDEOMNFP; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* KELCDBHEJEF; // 0x18
	::System::String* OLNILFIBCBC; // 0x20

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PGPHNDKECPO_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::PGPHNDKECPO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PGPHNDKECPO))((::PBYTE)hIl2Cpp + PGPHNDKECPO_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPHNDKECPO_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::PGPHNDKECPO KDBIFBDDHNL, ::PGPHNDKECPO EFFLEJIGNMG)
	{
		return ((::System::Boolean(*)(::PGPHNDKECPO, ::PGPHNDKECPO))((::PBYTE)hIl2Cpp + PGPHNDKECPO_GCBMLKHCMPC_OFFSET))(KDBIFBDDHNL, EFFLEJIGNMG);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::PGPHNDKECPO KDBIFBDDHNL, ::PGPHNDKECPO EFFLEJIGNMG)
	{
		return ((::System::Boolean(*)(::PGPHNDKECPO, ::PGPHNDKECPO))((::PBYTE)hIl2Cpp + PGPHNDKECPO_FCJEACJMACP_OFFSET))(KDBIFBDDHNL, EFFLEJIGNMG);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPHNDKECPO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PGPHNDKECPO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
