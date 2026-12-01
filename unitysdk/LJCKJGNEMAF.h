#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LJCKJGNEMAF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1681D140)

inline static constexpr unsigned int LJCKJGNEMAF_TypeDefinitionIndex = 53456;

class LJCKJGNEMAF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EDDDKOKIOOA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LJCKJGNEMAF_TypeDefinitionIndex)->GetStaticField(0x4F660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJCKJGNEMAF__CCTOR_OFFSET))();
	}
};
