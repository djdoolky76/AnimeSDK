#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLJMBBHHPCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BD29A0)

inline static constexpr unsigned int FLJMBBHHPCD_TypeDefinitionIndex = 67642;

class FLJMBBHHPCD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AGCMAPJCOBH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FLJMBBHHPCD_TypeDefinitionIndex)->GetStaticField(0x53070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLJMBBHHPCD__CCTOR_OFFSET))();
	}
};
