#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F363E8484BCEDAD1.h"
#include "unitysdk/System/Object.h"

#define BA5C24149F6188E5__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D21720)

inline static constexpr unsigned int BA5C24149F6188E5_TypeDefinitionIndex = 61523;

class BA5C24149F6188E5 : public ::System::Object
{
public:
	static ::F363E8484BCEDAD1* StaticGet_ED143F251E04CD10()
	{
		return (::F363E8484BCEDAD1*)Il2CppClass::FromTypeDefinitionIndex(BA5C24149F6188E5_TypeDefinitionIndex)->GetStaticField(0x5EC8, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BA5C24149F6188E5__CCTOR_OFFSET))();
	}
};
