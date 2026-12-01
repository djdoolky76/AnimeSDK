#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KPFPNEFIODG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F562E0)

inline static constexpr unsigned int KPFPNEFIODG_TypeDefinitionIndex = 53570;

class KPFPNEFIODG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ICLHEHMFHMA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KPFPNEFIODG_TypeDefinitionIndex)->GetStaticField(0x3EB60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPFPNEFIODG__CCTOR_OFFSET))();
	}
};
