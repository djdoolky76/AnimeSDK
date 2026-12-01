#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAACCMEGHAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A4F330)

inline static constexpr unsigned int PAACCMEGHAP_TypeDefinitionIndex = 49437;

class PAACCMEGHAP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LIOELCMLDCH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PAACCMEGHAP_TypeDefinitionIndex)->GetStaticField(0x3CCF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAACCMEGHAP__CCTOR_OFFSET))();
	}
};
