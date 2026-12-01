#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PJMLFEPGMAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C9C0B0)

inline static constexpr unsigned int PJMLFEPGMAM_TypeDefinitionIndex = 67419;

class PJMLFEPGMAM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PKALILCKMPJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PJMLFEPGMAM_TypeDefinitionIndex)->GetStaticField(0x457E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJMLFEPGMAM__CCTOR_OFFSET))();
	}
};
