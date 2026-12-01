#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENNPOMHAFOM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x82AE60)
#define ENNPOMHAFOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A60B0)
#define ENNPOMHAFOM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x82AFB0)
#define ENNPOMHAFOM_LMIJMODGMAJ_OFFSET UNITYSDK_OFFSET(0x82AF50)

inline static constexpr unsigned int ENNPOMHAFOM_TypeDefinitionIndex = 39540;

struct alignas(8) ENNPOMHAFOM
{
	::System::Collections::Generic::List_1<::System::Int32>* GHFKNFHJFFI; // 0x10
	::System::Int32 ONBOCLMFMOK; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* NMMIOEAPDIG; // 0x20
	::System::Int32 HGABJHJAJDC; // 0x28
	::System::Int32 IPJDCPIGMJG; // 0x2C

	/*
	::System::Boolean Equals(::ENNPOMHAFOM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENNPOMHAFOM))((::PBYTE)hIl2Cpp + ENNPOMHAFOM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ENNPOMHAFOM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean LMIJMODGMAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNPOMHAFOM_LMIJMODGMAJ_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ENNPOMHAFOM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
