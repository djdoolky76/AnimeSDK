#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LEGBMIPMDBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E9F810)

inline static constexpr unsigned int LEGBMIPMDBI_TypeDefinitionIndex = 43745;

class LEGBMIPMDBI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KHAOODOBKIF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LEGBMIPMDBI_TypeDefinitionIndex)->GetStaticField(0x54260);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEGBMIPMDBI__CCTOR_OFFSET))();
	}
};
