#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BBBFJKFMGPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DBDD80)

inline static constexpr unsigned int BBBFJKFMGPK_TypeDefinitionIndex = 85494;

class BBBFJKFMGPK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HKCLMHDLFCI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BBBFJKFMGPK_TypeDefinitionIndex)->GetStaticField(0x4ED30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBBFJKFMGPK__CCTOR_OFFSET))();
	}
};
