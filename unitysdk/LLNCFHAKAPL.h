#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LLNCFHAKAPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F5AFC0)

inline static constexpr unsigned int LLNCFHAKAPL_TypeDefinitionIndex = 68878;

class LLNCFHAKAPL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CEJCKIKGFPJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LLNCFHAKAPL_TypeDefinitionIndex)->GetStaticField(0x533D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLNCFHAKAPL__CCTOR_OFFSET))();
	}
};
