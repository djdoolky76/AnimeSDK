#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OPJJDEJLHCB__CCTOR_OFFSET UNITYSDK_OFFSET(0x192920B0)

inline static constexpr unsigned int OPJJDEJLHCB_TypeDefinitionIndex = 85534;

class OPJJDEJLHCB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NFGKDEINKFK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OPJJDEJLHCB_TypeDefinitionIndex)->GetStaticField(0x55480);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPJJDEJLHCB__CCTOR_OFFSET))();
	}
};
