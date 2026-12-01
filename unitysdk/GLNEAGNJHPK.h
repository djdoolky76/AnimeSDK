#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GLNEAGNJHPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x12DB3E00)

inline static constexpr unsigned int GLNEAGNJHPK_TypeDefinitionIndex = 72216;

class GLNEAGNJHPK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EIHPIJGFGIN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GLNEAGNJHPK_TypeDefinitionIndex)->GetStaticField(0x46720);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLNEAGNJHPK__CCTOR_OFFSET))();
	}
};
