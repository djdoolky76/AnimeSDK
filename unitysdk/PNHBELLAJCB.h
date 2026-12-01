#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PNHBELLAJCB__CCTOR_OFFSET UNITYSDK_OFFSET(0x153B9120)

inline static constexpr unsigned int PNHBELLAJCB_TypeDefinitionIndex = 95736;

class PNHBELLAJCB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PPADJHKLHOI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PNHBELLAJCB_TypeDefinitionIndex)->GetStaticField(0x4C770);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNHBELLAJCB__CCTOR_OFFSET))();
	}
};
