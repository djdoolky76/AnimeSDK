#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMICFAKHFOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18158810)

inline static constexpr unsigned int KMICFAKHFOM_TypeDefinitionIndex = 42696;

class KMICFAKHFOM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EEJOLAKDALM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KMICFAKHFOM_TypeDefinitionIndex)->GetStaticField(0x532F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMICFAKHFOM__CCTOR_OFFSET))();
	}
};
