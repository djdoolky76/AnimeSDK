#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GIAOOADMALH__CCTOR_OFFSET UNITYSDK_OFFSET(0x16840C50)

inline static constexpr unsigned int GIAOOADMALH_TypeDefinitionIndex = 72041;

class GIAOOADMALH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LCNLJNLCPMI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GIAOOADMALH_TypeDefinitionIndex)->GetStaticField(0x48980);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIAOOADMALH__CCTOR_OFFSET))();
	}
};
