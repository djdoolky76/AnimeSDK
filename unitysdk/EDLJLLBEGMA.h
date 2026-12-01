#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EDLJLLBEGMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BE7000)

inline static constexpr unsigned int EDLJLLBEGMA_TypeDefinitionIndex = 82829;

class EDLJLLBEGMA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BCIBAMIPJOK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EDLJLLBEGMA_TypeDefinitionIndex)->GetStaticField(0x4A940);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDLJLLBEGMA__CCTOR_OFFSET))();
	}
};
