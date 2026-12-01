#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DAOONKFBLLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16F76100)

inline static constexpr unsigned int DAOONKFBLLE_TypeDefinitionIndex = 50169;

class DAOONKFBLLE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NDDEHKBDIFN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DAOONKFBLLE_TypeDefinitionIndex)->GetStaticField(0x4EF80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAOONKFBLLE__CCTOR_OFFSET))();
	}
};
