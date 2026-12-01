#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HIHBHPBEMHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x116515D0)

inline static constexpr unsigned int HIHBHPBEMHG_TypeDefinitionIndex = 51687;

class HIHBHPBEMHG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FBADLCHNEKH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HIHBHPBEMHG_TypeDefinitionIndex)->GetStaticField(0x50830);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIHBHPBEMHG__CCTOR_OFFSET))();
	}
};
