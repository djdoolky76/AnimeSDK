#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JAKHCFANEEH_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x14C07D90)
#define JAKHCFANEEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C07D80)

inline static constexpr unsigned int JAKHCFANEEH_TypeDefinitionIndex = 50127;

class JAKHCFANEEH : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_HGNGHBCAOFH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JAKHCFANEEH_TypeDefinitionIndex)->GetStaticField(0x13450);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAKHCFANEEH__CCTOR_OFFSET))();
	}

	static ::System::Void CBKLCIHLEOA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAKHCFANEEH_CBKLCIHLEOA_OFFSET))();
	}
};
