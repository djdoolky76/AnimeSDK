#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HFNCGDAFLPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x130368E0)

inline static constexpr unsigned int HFNCGDAFLPC_TypeDefinitionIndex = 94430;

class HFNCGDAFLPC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NINDDMPKKOL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HFNCGDAFLPC_TypeDefinitionIndex)->GetStaticField(0x3AA80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFNCGDAFLPC__CCTOR_OFFSET))();
	}
};
