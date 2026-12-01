#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FFBMPCEDGOE__CCTOR_OFFSET UNITYSDK_OFFSET(0x19869120)

inline static constexpr unsigned int FFBMPCEDGOE_TypeDefinitionIndex = 47511;

class FFBMPCEDGOE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OAKMJDPLKNE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FFBMPCEDGOE_TypeDefinitionIndex)->GetStaticField(0x53F10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFBMPCEDGOE__CCTOR_OFFSET))();
	}
};
