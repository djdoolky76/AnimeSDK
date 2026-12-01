#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NCNAPAPFCME__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FDE3F0)

inline static constexpr unsigned int NCNAPAPFCME_TypeDefinitionIndex = 63475;

class NCNAPAPFCME : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PLDOCDJNGKM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NCNAPAPFCME_TypeDefinitionIndex)->GetStaticField(0x4E630);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCNAPAPFCME__CCTOR_OFFSET))();
	}
};
