#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFMGOMFLOPG;

#define FFMGOMFLOPG___C_LJOGJADDIAA_OFFSET UNITYSDK_OFFSET(0x20CB1F30)
#define FFMGOMFLOPG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20CB1EE0)
#define FFMGOMFLOPG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20CB1F20)

inline static constexpr unsigned int FFMGOMFLOPG___c_TypeDefinitionIndex = 18745;

class FFMGOMFLOPG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FFMGOMFLOPG___c_TypeDefinitionIndex)->GetStaticField(0x8300);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFMGOMFLOPG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMGOMFLOPG___C__CTOR_OFFSET))(this);
	}

	::FFMGOMFLOPG* LJOGJADDIAA()
	{
		return ((::FFMGOMFLOPG*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMGOMFLOPG___C_LJOGJADDIAA_OFFSET))(this);
	}
};
