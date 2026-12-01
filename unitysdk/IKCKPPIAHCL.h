#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IKCKPPIAHCL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E21670)

inline static constexpr unsigned int IKCKPPIAHCL_TypeDefinitionIndex = 61696;

class IKCKPPIAHCL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LPJALNJJJBN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IKCKPPIAHCL_TypeDefinitionIndex)->GetStaticField(0x34280);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKCKPPIAHCL__CCTOR_OFFSET))();
	}
};
