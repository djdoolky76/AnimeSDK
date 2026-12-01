#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EIMIDEJMPLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14460AD0)

inline static constexpr unsigned int EIMIDEJMPLE_TypeDefinitionIndex = 56906;

class EIMIDEJMPLE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GLCHHNOLJHM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EIMIDEJMPLE_TypeDefinitionIndex)->GetStaticField(0x33370);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIMIDEJMPLE__CCTOR_OFFSET))();
	}
};
