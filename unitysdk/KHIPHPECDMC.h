#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KHIPHPECDMC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C40A050)

inline static constexpr unsigned int KHIPHPECDMC_TypeDefinitionIndex = 65649;

class KHIPHPECDMC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DNOFFFKPGLF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KHIPHPECDMC_TypeDefinitionIndex)->GetStaticField(0x4F5A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHIPHPECDMC__CCTOR_OFFSET))();
	}
};
