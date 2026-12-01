#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FAFGBAFILHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D0B2A0)

inline static constexpr unsigned int FAFGBAFILHO_TypeDefinitionIndex = 85024;

class FAFGBAFILHO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PNKCDIMCNPK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FAFGBAFILHO_TypeDefinitionIndex)->GetStaticField(0x53ED0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAFGBAFILHO__CCTOR_OFFSET))();
	}
};
