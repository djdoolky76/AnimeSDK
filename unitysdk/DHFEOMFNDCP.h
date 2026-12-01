#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DHFEOMFNDCP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1441DC40)

inline static constexpr unsigned int DHFEOMFNDCP_TypeDefinitionIndex = 73788;

class DHFEOMFNDCP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HKIOMCHBGOC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DHFEOMFNDCP_TypeDefinitionIndex)->GetStaticField(0x330D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHFEOMFNDCP__CCTOR_OFFSET))();
	}
};
