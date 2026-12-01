#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BPINPOPJDJD__CCTOR_OFFSET UNITYSDK_OFFSET(0x11507DE0)

inline static constexpr unsigned int BPINPOPJDJD_TypeDefinitionIndex = 49126;

class BPINPOPJDJD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MBHLIGBINCJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BPINPOPJDJD_TypeDefinitionIndex)->GetStaticField(0x32850);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPINPOPJDJD__CCTOR_OFFSET))();
	}
};
