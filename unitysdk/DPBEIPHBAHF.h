#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DPBEIPHBAHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D2BF40)

inline static constexpr unsigned int DPBEIPHBAHF_TypeDefinitionIndex = 67671;

class DPBEIPHBAHF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FNEIGOOPAHH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DPBEIPHBAHF_TypeDefinitionIndex)->GetStaticField(0x51B00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPBEIPHBAHF__CCTOR_OFFSET))();
	}
};
