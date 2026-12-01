#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ABHKHOJFFDK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C275F0)

inline static constexpr unsigned int ABHKHOJFFDK_TypeDefinitionIndex = 43014;

class ABHKHOJFFDK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EJEENFCBCAM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ABHKHOJFFDK_TypeDefinitionIndex)->GetStaticField(0x517F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABHKHOJFFDK__CCTOR_OFFSET))();
	}
};
