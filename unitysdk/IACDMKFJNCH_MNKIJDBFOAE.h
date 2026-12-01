#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class AHAEIKDMHFI;
namespace System { class String; }

#define IACDMKFJNCH_MNKIJDBFOAE_MLJFFIJJBNF_OFFSET UNITYSDK_OFFSET(0x174000A0)
#define IACDMKFJNCH_MNKIJDBFOAE__CTOR_OFFSET UNITYSDK_OFFSET(0x17400090)

inline static constexpr unsigned int IACDMKFJNCH_MNKIJDBFOAE_TypeDefinitionIndex = 52960;

class IACDMKFJNCH_MNKIJDBFOAE : public ::System::Object
{
public:
	::System::String* CGCNECKLAHH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MNKIJDBFOAE__CTOR_OFFSET))(this);
	}

	::System::Boolean MLJFFIJJBNF(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AHAEIKDMHFI*> PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AHAEIKDMHFI*>))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MNKIJDBFOAE_MLJFFIJJBNF_OFFSET))(this, PHHDCIKMJBO);
	}
};
