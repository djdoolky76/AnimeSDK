#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMAFKOLACOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1594A3D0)

inline static constexpr unsigned int KMAFKOLACOM_TypeDefinitionIndex = 52149;

class KMAFKOLACOM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LJIFMJPIENP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KMAFKOLACOM_TypeDefinitionIndex)->GetStaticField(0x443E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMAFKOLACOM__CCTOR_OFFSET))();
	}
};
