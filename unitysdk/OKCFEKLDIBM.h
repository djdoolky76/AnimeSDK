#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OKCFEKLDIBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x159031A0)

inline static constexpr unsigned int OKCFEKLDIBM_TypeDefinitionIndex = 72833;

class OKCFEKLDIBM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LDELFFGFBCG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OKCFEKLDIBM_TypeDefinitionIndex)->GetStaticField(0x40060);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKCFEKLDIBM__CCTOR_OFFSET))();
	}
};
