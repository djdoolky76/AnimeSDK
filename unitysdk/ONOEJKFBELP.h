#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ONOEJKFBELP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15379230)

inline static constexpr unsigned int ONOEJKFBELP_TypeDefinitionIndex = 77767;

class ONOEJKFBELP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BPEBIKMDDLN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ONOEJKFBELP_TypeDefinitionIndex)->GetStaticField(0x4C520);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONOEJKFBELP__CCTOR_OFFSET))();
	}
};
