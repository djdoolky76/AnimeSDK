#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define POHOCHDGIND__CCTOR_OFFSET UNITYSDK_OFFSET(0x166155B0)

inline static constexpr unsigned int POHOCHDGIND_TypeDefinitionIndex = 67244;

class POHOCHDGIND : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DNNLDIHFPPK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(POHOCHDGIND_TypeDefinitionIndex)->GetStaticField(0x4A480);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POHOCHDGIND__CCTOR_OFFSET))();
	}
};
