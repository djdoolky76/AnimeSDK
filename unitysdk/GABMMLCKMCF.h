#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GABMMLCKMCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BEBB60)

inline static constexpr unsigned int GABMMLCKMCF_TypeDefinitionIndex = 46734;

class GABMMLCKMCF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AHDFMDHEPGO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GABMMLCKMCF_TypeDefinitionIndex)->GetStaticField(0x53090);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GABMMLCKMCF__CCTOR_OFFSET))();
	}
};
