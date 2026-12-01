#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class AFDMLBJJKEE;
namespace System { class String; }

#define EOBIEIFDENJ_BMNNIBLFHEE_BMDPBHGMLPF_OFFSET UNITYSDK_OFFSET(0x205A7F50)
#define EOBIEIFDENJ_BMNNIBLFHEE__CTOR_OFFSET UNITYSDK_OFFSET(0x205A7F40)

inline static constexpr unsigned int EOBIEIFDENJ_BMNNIBLFHEE_TypeDefinitionIndex = 8484;

class EOBIEIFDENJ_BMNNIBLFHEE : public ::System::Object
{
public:
	::System::Boolean DNEIBPMFEHM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBIEIFDENJ_BMNNIBLFHEE__CTOR_OFFSET))(this);
	}

	::System::Int32 BMDPBHGMLPF(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*> AKINKGDOAMO, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*> GCJBLKDMNIP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*>, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*>))((::PBYTE)hIl2Cpp + EOBIEIFDENJ_BMNNIBLFHEE_BMDPBHGMLPF_OFFSET))(this, AKINKGDOAMO, GCJBLKDMNIP);
	}
};
