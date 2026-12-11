#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define E9EFCA69AECE1806__CCTOR_OFFSET UNITYSDK_OFFSET(0xA386960)
#define E9EFCA69AECE1806__CTOR_OFFSET UNITYSDK_OFFSET(0xA386950)

inline static constexpr unsigned int E9EFCA69AECE1806_TypeDefinitionIndex = 24684;

class E9EFCA69AECE1806 : public ::System::Object
{
public:
	static ::System::Single* StaticGet_F316983DE88A608B()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(E9EFCA69AECE1806_TypeDefinitionIndex)->GetStaticField(0x5EE8, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9EFCA69AECE1806__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9EFCA69AECE1806__CCTOR_OFFSET))();
	}
};
