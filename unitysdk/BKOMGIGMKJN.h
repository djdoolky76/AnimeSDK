#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BKOMGIGMKJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x14217CE0)

inline static constexpr unsigned int BKOMGIGMKJN_TypeDefinitionIndex = 85710;

class BKOMGIGMKJN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CBOLDJHJGIK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BKOMGIGMKJN_TypeDefinitionIndex)->GetStaticField(0x408F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKOMGIGMKJN__CCTOR_OFFSET))();
	}
};
