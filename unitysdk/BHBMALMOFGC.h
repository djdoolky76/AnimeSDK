#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BHBMALMOFGC__CCTOR_OFFSET UNITYSDK_OFFSET(0x126A8390)

inline static constexpr unsigned int BHBMALMOFGC_TypeDefinitionIndex = 76107;

class BHBMALMOFGC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PCHBMMNLLLO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BHBMALMOFGC_TypeDefinitionIndex)->GetStaticField(0x45D70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHBMALMOFGC__CCTOR_OFFSET))();
	}
};
