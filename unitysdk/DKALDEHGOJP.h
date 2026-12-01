#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define DKALDEHGOJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x176637A0)

inline static constexpr unsigned int DKALDEHGOJP_TypeDefinitionIndex = 60971;

class DKALDEHGOJP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Type*>** StaticGet_KBAFLFKKFFG()
	{
		return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(DKALDEHGOJP_TypeDefinitionIndex)->GetStaticField(0x40B90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKALDEHGOJP__CCTOR_OFFSET))();
	}
};
