#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DONHKGHFGGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1965DB20)

inline static constexpr unsigned int DONHKGHFGGF_TypeDefinitionIndex = 57336;

class DONHKGHFGGF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OCHEEOLMANA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DONHKGHFGGF_TypeDefinitionIndex)->GetStaticField(0x4D7B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DONHKGHFGGF__CCTOR_OFFSET))();
	}
};
