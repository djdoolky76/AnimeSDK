#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LKHOKEPPEOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F50BB0)

inline static constexpr unsigned int LKHOKEPPEOH_TypeDefinitionIndex = 83234;

class LKHOKEPPEOH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CNKCELODIIA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LKHOKEPPEOH_TypeDefinitionIndex)->GetStaticField(0x53390);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKHOKEPPEOH__CCTOR_OFFSET))();
	}
};
