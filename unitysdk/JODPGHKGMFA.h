#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JODPGHKGMFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1811DBF0)

inline static constexpr unsigned int JODPGHKGMFA_TypeDefinitionIndex = 39865;

class JODPGHKGMFA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KNAOOIPBELI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JODPGHKGMFA_TypeDefinitionIndex)->GetStaticField(0x53200);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JODPGHKGMFA__CCTOR_OFFSET))();
	}
};
