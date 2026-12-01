#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KLMMBBHPFMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E81D50)

inline static constexpr unsigned int KLMMBBHPFMM_TypeDefinitionIndex = 87677;

class KLMMBBHPFMM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DIMAIGMLIKC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KLMMBBHPFMM_TypeDefinitionIndex)->GetStaticField(0x541D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLMMBBHPFMM__CCTOR_OFFSET))();
	}
};
