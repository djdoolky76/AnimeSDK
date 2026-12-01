#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEABGIOHFFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1569DF00)

inline static constexpr unsigned int EEABGIOHFFC_TypeDefinitionIndex = 76714;

class EEABGIOHFFC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NAEOJFJOAIM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EEABGIOHFFC_TypeDefinitionIndex)->GetStaticField(0x4A950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEABGIOHFFC__CCTOR_OFFSET))();
	}
};
