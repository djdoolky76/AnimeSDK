#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDEJLFCOFFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D35A020)

inline static constexpr unsigned int MDEJLFCOFFC_TypeDefinitionIndex = 92352;

class MDEJLFCOFFC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DEIKHCGDEMM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MDEJLFCOFFC_TypeDefinitionIndex)->GetStaticField(0x418A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDEJLFCOFFC__CCTOR_OFFSET))();
	}
};
