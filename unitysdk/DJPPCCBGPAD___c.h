#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJPPCCBGPAD;

#define DJPPCCBGPAD___C_LJOGJADDIAA_OFFSET UNITYSDK_OFFSET(0x21796390)
#define DJPPCCBGPAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21796340)
#define DJPPCCBGPAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21796380)

inline static constexpr unsigned int DJPPCCBGPAD___c_TypeDefinitionIndex = 18630;

class DJPPCCBGPAD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DJPPCCBGPAD___c_TypeDefinitionIndex)->GetStaticField(0x8650);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJPPCCBGPAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPPCCBGPAD___C__CTOR_OFFSET))(this);
	}

	::DJPPCCBGPAD* LJOGJADDIAA()
	{
		return ((::DJPPCCBGPAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPPCCBGPAD___C_LJOGJADDIAA_OFFSET))(this);
	}
};
