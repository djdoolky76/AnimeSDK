#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NAKAJINAKFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x13FD9250)

inline static constexpr unsigned int NAKAJINAKFD_TypeDefinitionIndex = 72113;

class NAKAJINAKFD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DLKPPFAGPGB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NAKAJINAKFD_TypeDefinitionIndex)->GetStaticField(0x42730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAKAJINAKFD__CCTOR_OFFSET))();
	}
};
