#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LFKMKCLFMMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16536F30)

inline static constexpr unsigned int LFKMKCLFMMB_TypeDefinitionIndex = 88112;

class LFKMKCLFMMB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PIJGPBDJIFB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LFKMKCLFMMB_TypeDefinitionIndex)->GetStaticField(0x34D50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFKMKCLFMMB__CCTOR_OFFSET))();
	}
};
