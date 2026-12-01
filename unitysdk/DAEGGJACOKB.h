#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DAEGGJACOKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B7B6D0)

inline static constexpr unsigned int DAEGGJACOKB_TypeDefinitionIndex = 92449;

class DAEGGJACOKB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DGDBFMJECKJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DAEGGJACOKB_TypeDefinitionIndex)->GetStaticField(0x48470);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAEGGJACOKB__CCTOR_OFFSET))();
	}
};
