#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IEIHCBMDJKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A2D170)

inline static constexpr unsigned int IEIHCBMDJKD_TypeDefinitionIndex = 50647;

class IEIHCBMDJKD : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_PGNCDDMMPNJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IEIHCBMDJKD_TypeDefinitionIndex)->GetStaticField(0x10360);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEIHCBMDJKD__CCTOR_OFFSET))();
	}
};
