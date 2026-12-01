#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KDDHPOJDNOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1793F0E0)

inline static constexpr unsigned int KDDHPOJDNOF_TypeDefinitionIndex = 40395;

class KDDHPOJDNOF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FDMPBENGLNI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KDDHPOJDNOF_TypeDefinitionIndex)->GetStaticField(0x46B50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDDHPOJDNOF__CCTOR_OFFSET))();
	}
};
