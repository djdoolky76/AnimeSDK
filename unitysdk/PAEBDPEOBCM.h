#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAEBDPEOBCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15055B50)

inline static constexpr unsigned int PAEBDPEOBCM_TypeDefinitionIndex = 56329;

class PAEBDPEOBCM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HKFABIAJKPI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PAEBDPEOBCM_TypeDefinitionIndex)->GetStaticField(0x45730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAEBDPEOBCM__CCTOR_OFFSET))();
	}
};
