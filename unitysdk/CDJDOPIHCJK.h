#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CDJDOPIHCJK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E4BC70)

inline static constexpr unsigned int CDJDOPIHCJK_TypeDefinitionIndex = 61332;

class CDJDOPIHCJK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CGBGEPPHBKI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CDJDOPIHCJK_TypeDefinitionIndex)->GetStaticField(0x53C40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDJDOPIHCJK__CCTOR_OFFSET))();
	}
};
