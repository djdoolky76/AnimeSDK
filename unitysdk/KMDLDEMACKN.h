#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMDLDEMACKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1594A460)

inline static constexpr unsigned int KMDLDEMACKN_TypeDefinitionIndex = 43058;

class KMDLDEMACKN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JIJGELIJFKK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KMDLDEMACKN_TypeDefinitionIndex)->GetStaticField(0x443F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMDLDEMACKN__CCTOR_OFFSET))();
	}
};
