#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOPAEKDFHGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15691540)

inline static constexpr unsigned int MOPAEKDFHGN_TypeDefinitionIndex = 75265;

class MOPAEKDFHGN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JCOHPDEIFLD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MOPAEKDFHGN_TypeDefinitionIndex)->GetStaticField(0x4F700);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOPAEKDFHGN__CCTOR_OFFSET))();
	}
};
