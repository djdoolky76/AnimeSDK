#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define POBFIGKFBOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F960590)

inline static constexpr unsigned int POBFIGKFBOF_TypeDefinitionIndex = 91279;

class POBFIGKFBOF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DAKHMCGHOIH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(POBFIGKFBOF_TypeDefinitionIndex)->GetStaticField(0x50110);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POBFIGKFBOF__CCTOR_OFFSET))();
	}
};
