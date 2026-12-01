#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KANMHAJJEIM__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF02560)

inline static constexpr unsigned int KANMHAJJEIM_TypeDefinitionIndex = 60497;

class KANMHAJJEIM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ODMNCIJFCPN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KANMHAJJEIM_TypeDefinitionIndex)->GetStaticField(0x442D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KANMHAJJEIM__CCTOR_OFFSET))();
	}
};
