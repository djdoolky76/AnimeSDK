#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BIHIKBHEKBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1845EA90)

inline static constexpr unsigned int BIHIKBHEKBJ_TypeDefinitionIndex = 78495;

class BIHIKBHEKBJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NEMDDKMBPBH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BIHIKBHEKBJ_TypeDefinitionIndex)->GetStaticField(0x55640);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIHIKBHEKBJ__CCTOR_OFFSET))();
	}
};
