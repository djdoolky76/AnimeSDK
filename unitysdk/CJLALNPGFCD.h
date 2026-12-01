#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CJLALNPGFCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x192C15C0)

inline static constexpr unsigned int CJLALNPGFCD_TypeDefinitionIndex = 96063;

class CJLALNPGFCD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CLGLMADGHIO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CJLALNPGFCD_TypeDefinitionIndex)->GetStaticField(0x54BC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJLALNPGFCD__CCTOR_OFFSET))();
	}
};
