#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define IPBOFBGCCMK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7C25D0)
#define IPBOFBGCCMK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C25B0)
#define IPBOFBGCCMK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C26C0)
#define IPBOFBGCCMK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7C2770)
#define IPBOFBGCCMK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7C2710)
#define IPBOFBGCCMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C00F70)
#define IPBOFBGCCMK__CTOR_OFFSET UNITYSDK_OFFSET(0x40B460)

inline static constexpr unsigned int IPBOFBGCCMK_TypeDefinitionIndex = 79214;

struct alignas(4) IPBOFBGCCMK
{
	static ::IPBOFBGCCMK* StaticGet_LAPNOKGJOMM()
	{
		return (::IPBOFBGCCMK*)Il2CppClass::FromTypeDefinitionIndex(IPBOFBGCCMK_TypeDefinitionIndex)->GetStaticField(0x11A20);
	}
	::System::Int16 JGEPCIMLLKM; // 0x10
	::System::UInt16 HIEDELDKPCC; // 0x12

	::System::Void _ctor(::System::Int16 BIOCAHKFBAA, ::System::UInt16 BCNOJANGMCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int16, ::System::UInt16))((::PBYTE)hIl2Cpp + IPBOFBGCCMK__CTOR_OFFSET))(this, BIOCAHKFBAA, BCNOJANGMCD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPBOFBGCCMK__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::IPBOFBGCCMK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IPBOFBGCCMK))((::PBYTE)hIl2Cpp + IPBOFBGCCMK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IPBOFBGCCMK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBOFBGCCMK_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBOFBGCCMK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IPBOFBGCCMK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
