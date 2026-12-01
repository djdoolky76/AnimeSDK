#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/DepthTextureMode.h"

namespace Foundation { class ByteArray; }
namespace System { class Object; }
namespace System { class String; }

#define PHMHGCKLKJE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x890DA0)
#define PHMHGCKLKJE_BLDEDKOOJDD_OFFSET UNITYSDK_OFFSET(0x1CAD20D0)
#define PHMHGCKLKJE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x890C90)
#define PHMHGCKLKJE_EQUALS_OFFSET UNITYSDK_OFFSET(0x890C60)
#define PHMHGCKLKJE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1CAD25F0)
#define PHMHGCKLKJE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1CAD2560)
#define PHMHGCKLKJE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x890D80)
#define PHMHGCKLKJE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x890E30)
#define PHMHGCKLKJE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x890EA0)
#define PHMHGCKLKJE_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x1CAD2370)
#define PHMHGCKLKJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x890D90)

inline static constexpr unsigned int PHMHGCKLKJE_TypeDefinitionIndex = 42342;

struct alignas(4) PHMHGCKLKJE
{
	::System::Boolean AJFEGCIIIFK; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single NBLMFJGGNOO; // 0x14
	::System::Single LFKMPKGHPGF; // 0x18
	::System::Single HJLNHFFFOHM; // 0x1C
	::System::Single IJIFFMIGOEJ; // 0x20
	::UnityEngine::DepthTextureMode ABHOGFLKKAD; // 0x24

	/*
	::System::Boolean Equals(::PHMHGCKLKJE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PHMHGCKLKJE))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_TOSTRING_OFFSET))(this);
	}

	/*
	static ::Foundation::ByteArray* BLDEDKOOJDD(::PHMHGCKLKJE KHLOOPDHECE)
	{
		return ((::Foundation::ByteArray*(*)(::PHMHGCKLKJE))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_BLDEDKOOJDD_OFFSET))(KHLOOPDHECE);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::PHMHGCKLKJE LCDAJCPPOFO(::Il2CppArray<::System::Byte>* EJBOPFHKGGE)
	{
		return ((::PHMHGCKLKJE(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_LCDAJCPPOFO_OFFSET))(EJBOPFHKGGE);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::PHMHGCKLKJE GOGJODBCPHH, ::PHMHGCKLKJE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PHMHGCKLKJE, ::PHMHGCKLKJE))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::PHMHGCKLKJE GOGJODBCPHH, ::PHMHGCKLKJE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PHMHGCKLKJE, ::PHMHGCKLKJE))((::PBYTE)hIl2Cpp + PHMHGCKLKJE_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
