#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOKBKPJOPPO__CCTOR_OFFSET UNITYSDK_OFFSET(0x13599B00)

inline static constexpr unsigned int NOKBKPJOPPO_TypeDefinitionIndex = 67338;

class NOKBKPJOPPO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CHFPLKKKGCB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NOKBKPJOPPO_TypeDefinitionIndex)->GetStaticField(0x54740);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOKBKPJOPPO__CCTOR_OFFSET))();
	}
};
