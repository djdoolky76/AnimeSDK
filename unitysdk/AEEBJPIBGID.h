#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AEEBJPIBGID__CCTOR_OFFSET UNITYSDK_OFFSET(0x1992A5E0)

inline static constexpr unsigned int AEEBJPIBGID_TypeDefinitionIndex = 70736;

class AEEBJPIBGID : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NCONLHCIAKP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AEEBJPIBGID_TypeDefinitionIndex)->GetStaticField(0x55590);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEEBJPIBGID__CCTOR_OFFSET))();
	}
};
