#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DPGIDKOPKHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EF9630)

inline static constexpr unsigned int DPGIDKOPKHP_TypeDefinitionIndex = 50678;

class DPGIDKOPKHP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KHLEDPLJBMD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DPGIDKOPKHP_TypeDefinitionIndex)->GetStaticField(0x43970);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPGIDKOPKHP__CCTOR_OFFSET))();
	}
};
