#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LKBFKIIKEOF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1655AD30)
#define LKBFKIIKEOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1655AD20)

inline static constexpr unsigned int LKBFKIIKEOF_TypeDefinitionIndex = 93587;

class LKBFKIIKEOF : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* ENGHFCNIJNE; // 0x10
	::Il2CppArray<::System::String*>* JFPHDBFNINI; // 0x18
	::System::Boolean HMHGDJJCJCA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKBFKIIKEOF__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKBFKIIKEOF_OCBKAGJIFII_OFFSET))(this);
	}
};
