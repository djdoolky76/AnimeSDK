#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FHJEHLHMPAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x184DF090)

inline static constexpr unsigned int FHJEHLHMPAG_TypeDefinitionIndex = 72262;

class FHJEHLHMPAG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GCEHOEELCNK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FHJEHLHMPAG_TypeDefinitionIndex)->GetStaticField(0x43BB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHJEHLHMPAG__CCTOR_OFFSET))();
	}
};
