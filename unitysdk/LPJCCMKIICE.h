#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LPJCCMKIICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15642E20)

inline static constexpr unsigned int LPJCCMKIICE_TypeDefinitionIndex = 84259;

class LPJCCMKIICE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MJLFNADMCOG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LPJCCMKIICE_TypeDefinitionIndex)->GetStaticField(0x4F690);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPJCCMKIICE__CCTOR_OFFSET))();
	}
};
