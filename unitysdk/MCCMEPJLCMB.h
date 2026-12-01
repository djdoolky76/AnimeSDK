#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MCCMEPJLCMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E86290)

inline static constexpr unsigned int MCCMEPJLCMB_TypeDefinitionIndex = 73320;

class MCCMEPJLCMB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KKFDMLHMMJB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MCCMEPJLCMB_TypeDefinitionIndex)->GetStaticField(0x49210);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCCMEPJLCMB__CCTOR_OFFSET))();
	}
};
