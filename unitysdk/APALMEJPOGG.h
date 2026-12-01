#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define APALMEJPOGG__CCTOR_OFFSET UNITYSDK_OFFSET(0x16527060)

inline static constexpr unsigned int APALMEJPOGG_TypeDefinitionIndex = 61262;

class APALMEJPOGG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PDJEANFGBMJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(APALMEJPOGG_TypeDefinitionIndex)->GetStaticField(0x53BF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APALMEJPOGG__CCTOR_OFFSET))();
	}
};
