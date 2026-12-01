#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define JHHOAFFPMGI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x87A8C0)
#define JHHOAFFPMGI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x87A750)
#define JHHOAFFPMGI_EQUALS_OFFSET UNITYSDK_OFFSET(0x87A670)
#define JHHOAFFPMGI_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1A09D280)
#define JHHOAFFPMGI_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1A09D0D0)
#define JHHOAFFPMGI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x87A760)
#define JHHOAFFPMGI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x87A950)
#define JHHOAFFPMGI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x87A850)
#define JHHOAFFPMGI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x87A840)

inline static constexpr unsigned int JHHOAFFPMGI_TypeDefinitionIndex = 95850;

struct alignas(8) JHHOAFFPMGI
{
	::System::Int32 EHDCPAPHGCP; // 0x10
	::System::Int32 EBBEDBFHHEI; // 0x14
	::System::Int32 HLGEHDGNKEL; // 0x18
	::System::Int32 NLNMPJOJNGE; // 0x1C
	::System::Int32 IAPGJIJIJKA; // 0x20
	::System::Byte _padding0[0x4];
	::System::String* IMFEKFKKBLL; // 0x28

	/*
	::System::Boolean Equals(::JHHOAFFPMGI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JHHOAFFPMGI))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_TOSTRING_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::JHHOAFFPMGI GOGJODBCPHH, ::JHHOAFFPMGI LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JHHOAFFPMGI, ::JHHOAFFPMGI))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::JHHOAFFPMGI GOGJODBCPHH, ::JHHOAFFPMGI LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JHHOAFFPMGI, ::JHHOAFFPMGI))((::PBYTE)hIl2Cpp + JHHOAFFPMGI_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
