#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NCADBPHBNHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FB6C30)

inline static constexpr unsigned int NCADBPHBNHP_TypeDefinitionIndex = 85668;

class NCADBPHBNHP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FLBLLPDMCFO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NCADBPHBNHP_TypeDefinitionIndex)->GetStaticField(0x54700);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCADBPHBNHP__CCTOR_OFFSET))();
	}
};
