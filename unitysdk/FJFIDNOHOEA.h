#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FJFIDNOHOEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D5E8B0)

inline static constexpr unsigned int FJFIDNOHOEA_TypeDefinitionIndex = 80287;

class FJFIDNOHOEA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HPCKPEMIGBP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FJFIDNOHOEA_TypeDefinitionIndex)->GetStaticField(0x46560);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJFIDNOHOEA__CCTOR_OFFSET))();
	}
};
