#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HPOJEHFFPLF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A1FC20)

inline static constexpr unsigned int HPOJEHFFPLF_TypeDefinitionIndex = 51166;

class HPOJEHFFPLF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MPJNAGJFANK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HPOJEHFFPLF_TypeDefinitionIndex)->GetStaticField(0x41330);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPOJEHFFPLF__CCTOR_OFFSET))();
	}
};
