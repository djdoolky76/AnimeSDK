#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MOBMABDILPJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7296B0)
#define MOBMABDILPJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x729670)
#define MOBMABDILPJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7297B0)

inline static constexpr unsigned int MOBMABDILPJ_TypeDefinitionIndex = 39643;

struct alignas(8) MOBMABDILPJ
{
	::System::String* MFBCPMKJMAL; // 0x10
	::System::String* CCKMDGLHFLC; // 0x18
	::Foundation::ViewObject::ViewObjectHandle IEJOBBEEADE; // 0x20
	::System::String* AAEMIALMJBH; // 0x30

	/*
	::System::Boolean Equals(::MOBMABDILPJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MOBMABDILPJ))((::PBYTE)hIl2Cpp + MOBMABDILPJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOBMABDILPJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOBMABDILPJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
