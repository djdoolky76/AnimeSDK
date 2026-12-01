#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OLPLOGIHMPB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A653E0)

inline static constexpr unsigned int OLPLOGIHMPB_TypeDefinitionIndex = 84184;

class OLPLOGIHMPB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NPFBECMDHHD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OLPLOGIHMPB_TypeDefinitionIndex)->GetStaticField(0x52A30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLPLOGIHMPB__CCTOR_OFFSET))();
	}
};
