#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOCELFIFCJO__CCTOR_OFFSET UNITYSDK_OFFSET(0xE5529C0)

inline static constexpr unsigned int NOCELFIFCJO_TypeDefinitionIndex = 96546;

class NOCELFIFCJO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DIKPALMAJIN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NOCELFIFCJO_TypeDefinitionIndex)->GetStaticField(0x4FE50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOCELFIFCJO__CCTOR_OFFSET))();
	}
};
