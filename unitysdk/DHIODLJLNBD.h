#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DHIODLJLNBD__CCTOR_OFFSET UNITYSDK_OFFSET(0x13268F10)

inline static constexpr unsigned int DHIODLJLNBD_TypeDefinitionIndex = 90889;

class DHIODLJLNBD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ODPPOIBABDC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DHIODLJLNBD_TypeDefinitionIndex)->GetStaticField(0x3D840);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHIODLJLNBD__CCTOR_OFFSET))();
	}
};
