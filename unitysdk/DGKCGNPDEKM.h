#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DGKCGNPDEKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x170679E0)

inline static constexpr unsigned int DGKCGNPDEKM_TypeDefinitionIndex = 95617;

class DGKCGNPDEKM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ECOOFOHNEAM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DGKCGNPDEKM_TypeDefinitionIndex)->GetStaticField(0x556F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGKCGNPDEKM__CCTOR_OFFSET))();
	}
};
