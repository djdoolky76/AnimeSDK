#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class JCKKEMNEBKA;
class NCADIOKJGCI;
namespace Share { class CRandom; }
namespace System { class String; }

#define LFBBNOCHCON_AHIFIICACNE_OFFSET UNITYSDK_OFFSET(0x16C5D040)
#define LFBBNOCHCON_CCHGBFECNOP_OFFSET UNITYSDK_OFFSET(0x16C5CD10)
#define LFBBNOCHCON__CTOR_OFFSET UNITYSDK_OFFSET(0x16C5CD00)

inline static constexpr unsigned int LFBBNOCHCON_TypeDefinitionIndex = 13945;

class LFBBNOCHCON : public ::System::Object
{
public:
	::Il2CppArray<::JCKKEMNEBKA*>* NJHCIGJFHLI; // 0x10

	::System::Void _ctor(::Il2CppArray<::JCKKEMNEBKA*>* EIIKAJJGIEK)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JCKKEMNEBKA*>*))((::PBYTE)hIl2Cpp + LFBBNOCHCON__CTOR_OFFSET))(this, EIIKAJJGIEK);
	}

	::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>* CCHGBFECNOP(::Share::CRandom* OENJEOGCGKO)
	{
		return ((::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>*(*)(::PVOID, ::Share::CRandom*))((::PBYTE)hIl2Cpp + LFBBNOCHCON_CCHGBFECNOP_OFFSET))(this, OENJEOGCGKO);
	}

	static ::LFBBNOCHCON* AHIFIICACNE(::System::String* MJGDNNIGGDL)
	{
		return ((::LFBBNOCHCON*(*)(::System::String*))((::PBYTE)hIl2Cpp + LFBBNOCHCON_AHIFIICACNE_OFFSET))(MJGDNNIGGDL);
	}
};
