#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FNDLOFHDKFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15750B20)

inline static constexpr unsigned int FNDLOFHDKFP_TypeDefinitionIndex = 74352;

class FNDLOFHDKFP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NBCEIJELNMG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FNDLOFHDKFP_TypeDefinitionIndex)->GetStaticField(0x4F280);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNDLOFHDKFP__CCTOR_OFFSET))();
	}
};
