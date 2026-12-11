#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDE311D86957C505;
class FC677C48D23AC8CD;

#define ED16B6B2BF5593F0__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D254F0)

inline static constexpr unsigned int ED16B6B2BF5593F0_TypeDefinitionIndex = 60966;

class ED16B6B2BF5593F0 : public ::System::Object
{
public:
	static ::FC677C48D23AC8CD** StaticGet_B16B58BEF4700729()
	{
		return (::FC677C48D23AC8CD**)Il2CppClass::FromTypeDefinitionIndex(ED16B6B2BF5593F0_TypeDefinitionIndex)->GetStaticField(0x7B48, 2);
	}
	static ::EDE311D86957C505** StaticGet_E7DFBEF5E109C72B()
	{
		return (::EDE311D86957C505**)Il2CppClass::FromTypeDefinitionIndex(ED16B6B2BF5593F0_TypeDefinitionIndex)->GetStaticField(0x7B50, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ED16B6B2BF5593F0__CCTOR_OFFSET))();
	}
};
