#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ADDNFIGDIOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14694100)

inline static constexpr unsigned int ADDNFIGDIOO_TypeDefinitionIndex = 96849;

class ADDNFIGDIOO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LGJHFOAEBEF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ADDNFIGDIOO_TypeDefinitionIndex)->GetStaticField(0x50270);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADDNFIGDIOO__CCTOR_OFFSET))();
	}
};
