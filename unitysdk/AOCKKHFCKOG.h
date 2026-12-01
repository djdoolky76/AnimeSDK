#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOCKKHFCKOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x165256D0)

inline static constexpr unsigned int AOCKKHFCKOG_TypeDefinitionIndex = 54468;

class AOCKKHFCKOG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MKENEHBCFOE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AOCKKHFCKOG_TypeDefinitionIndex)->GetStaticField(0x53BD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOCKKHFCKOG__CCTOR_OFFSET))();
	}
};
