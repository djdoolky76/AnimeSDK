#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IPOINNGMKLG__CCTOR_OFFSET UNITYSDK_OFFSET(0x160BF470)

inline static constexpr unsigned int IPOINNGMKLG_TypeDefinitionIndex = 96496;

class IPOINNGMKLG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OEONJKDLJFL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IPOINNGMKLG_TypeDefinitionIndex)->GetStaticField(0x440D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPOINNGMKLG__CCTOR_OFFSET))();
	}
};
