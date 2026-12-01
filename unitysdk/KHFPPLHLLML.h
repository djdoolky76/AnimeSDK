#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KHFPPLHLLML__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6DD860)

inline static constexpr unsigned int KHFPPLHLLML_TypeDefinitionIndex = 89907;

class KHFPPLHLLML : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HNMJOLCMNMD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KHFPPLHLLML_TypeDefinitionIndex)->GetStaticField(0x46BF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHFPPLHLLML__CCTOR_OFFSET))();
	}
};
