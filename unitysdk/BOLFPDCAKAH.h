#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BOLFPDCAKAH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1847EE40)

inline static constexpr unsigned int BOLFPDCAKAH_TypeDefinitionIndex = 87579;

class BOLFPDCAKAH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FJDGBBPJKNG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BOLFPDCAKAH_TypeDefinitionIndex)->GetStaticField(0x55650);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOLFPDCAKAH__CCTOR_OFFSET))();
	}
};
