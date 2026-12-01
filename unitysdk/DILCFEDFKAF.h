#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DILCFEDFKAF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE6B7B0)

inline static constexpr unsigned int DILCFEDFKAF_TypeDefinitionIndex = 52826;

class DILCFEDFKAF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PKKNDMAKCMM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DILCFEDFKAF_TypeDefinitionIndex)->GetStaticField(0x3CDF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DILCFEDFKAF__CCTOR_OFFSET))();
	}
};
