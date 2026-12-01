#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DCAHPANOCHA__CCTOR_OFFSET UNITYSDK_OFFSET(0x192EF950)

inline static constexpr unsigned int DCAHPANOCHA_TypeDefinitionIndex = 40122;

class DCAHPANOCHA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JNNANDPOKKD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DCAHPANOCHA_TypeDefinitionIndex)->GetStaticField(0x54C60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCAHPANOCHA__CCTOR_OFFSET))();
	}
};
