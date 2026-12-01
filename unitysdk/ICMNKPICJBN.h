#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ICMNKPICJBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16588580)

inline static constexpr unsigned int ICMNKPICJBN_TypeDefinitionIndex = 41933;

class ICMNKPICJBN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DJLMPPKKFOH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ICMNKPICJBN_TypeDefinitionIndex)->GetStaticField(0x531C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICMNKPICJBN__CCTOR_OFFSET))();
	}
};
