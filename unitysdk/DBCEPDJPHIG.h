#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DBCEPDJPHIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B8A3F0)

inline static constexpr unsigned int DBCEPDJPHIG_TypeDefinitionIndex = 71686;

class DBCEPDJPHIG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IIDFIFHJIHI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DBCEPDJPHIG_TypeDefinitionIndex)->GetStaticField(0x48480);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBCEPDJPHIG__CCTOR_OFFSET))();
	}
};
