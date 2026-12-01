#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEAHLDLBKPD__CCTOR_OFFSET UNITYSDK_OFFSET(0x14448D00)

inline static constexpr unsigned int EEAHLDLBKPD_TypeDefinitionIndex = 79811;

class EEAHLDLBKPD : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_MMOKFOGCADL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EEAHLDLBKPD_TypeDefinitionIndex)->GetStaticField(0x13E60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEAHLDLBKPD__CCTOR_OFFSET))();
	}
};
