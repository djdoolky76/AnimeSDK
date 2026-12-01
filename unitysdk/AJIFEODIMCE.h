#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AJIFEODIMCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B24B00)

inline static constexpr unsigned int AJIFEODIMCE_TypeDefinitionIndex = 89880;

class AJIFEODIMCE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LIOKJFPANBM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AJIFEODIMCE_TypeDefinitionIndex)->GetStaticField(0x45BB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJIFEODIMCE__CCTOR_OFFSET))();
	}
};
