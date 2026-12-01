#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OLMPBHPINDH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A65340)

inline static constexpr unsigned int OLMPBHPINDH_TypeDefinitionIndex = 77556;

class OLMPBHPINDH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CLHFFEPGHOB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OLMPBHPINDH_TypeDefinitionIndex)->GetStaticField(0x52A20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLMPBHPINDH__CCTOR_OFFSET))();
	}
};
