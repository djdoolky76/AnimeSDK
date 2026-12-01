#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OBIHPHCMODF__CCTOR_OFFSET UNITYSDK_OFFSET(0xFC278D0)

inline static constexpr unsigned int OBIHPHCMODF_TypeDefinitionIndex = 49532;

class OBIHPHCMODF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OFCKJGDMBDD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OBIHPHCMODF_TypeDefinitionIndex)->GetStaticField(0x529C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBIHPHCMODF__CCTOR_OFFSET))();
	}
};
