#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HNGFIGOHAKA__CCTOR_OFFSET UNITYSDK_OFFSET(0x188DB1C0)

inline static constexpr unsigned int HNGFIGOHAKA_TypeDefinitionIndex = 88582;

class HNGFIGOHAKA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FEHMAMJHPLC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HNGFIGOHAKA_TypeDefinitionIndex)->GetStaticField(0x54EE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNGFIGOHAKA__CCTOR_OFFSET))();
	}
};
