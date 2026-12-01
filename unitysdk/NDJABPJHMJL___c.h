#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NDJABPJHMJL___C_GNKJEFEPIKH_OFFSET UNITYSDK_OFFSET(0x16FFEF90)
#define NDJABPJHMJL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FFEF40)
#define NDJABPJHMJL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16FFEF80)

inline static constexpr unsigned int NDJABPJHMJL___c_TypeDefinitionIndex = 55578;

class NDJABPJHMJL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__13_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NDJABPJHMJL___c_TypeDefinitionIndex)->GetStaticField(0x3FA40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NDJABPJHMJL___c_TypeDefinitionIndex)->GetStaticField(0x3FA48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDJABPJHMJL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJABPJHMJL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean GNKJEFEPIKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJABPJHMJL___C_GNKJEFEPIKH_OFFSET))(this);
	}
};
