#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PDEDEGPLDKA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1538CEA0)

inline static constexpr unsigned int PDEDEGPLDKA_TypeDefinitionIndex = 41042;

class PDEDEGPLDKA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FLNKGCEHOFE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PDEDEGPLDKA_TypeDefinitionIndex)->GetStaticField(0x4C560);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDEDEGPLDKA__CCTOR_OFFSET))();
	}
};
