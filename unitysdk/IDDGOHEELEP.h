#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IDDGOHEELEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x155FAF80)

inline static constexpr unsigned int IDDGOHEELEP_TypeDefinitionIndex = 72800;

class IDDGOHEELEP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EMBGFKHFJPO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IDDGOHEELEP_TypeDefinitionIndex)->GetStaticField(0x3ACC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDDGOHEELEP__CCTOR_OFFSET))();
	}
};
