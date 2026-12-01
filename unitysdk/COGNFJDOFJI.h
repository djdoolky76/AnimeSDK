#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define COGNFJDOFJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x192D4900)

inline static constexpr unsigned int COGNFJDOFJI_TypeDefinitionIndex = 61154;

class COGNFJDOFJI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IIMHBPDGPBO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(COGNFJDOFJI_TypeDefinitionIndex)->GetStaticField(0x54BE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COGNFJDOFJI__CCTOR_OFFSET))();
	}
};
