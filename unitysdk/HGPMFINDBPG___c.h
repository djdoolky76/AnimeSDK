#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGPMFINDBPG;

#define HGPMFINDBPG___C_EIGKDMNEEDG_OFFSET UNITYSDK_OFFSET(0x1B084C80)
#define HGPMFINDBPG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B084C30)
#define HGPMFINDBPG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B084C70)

inline static constexpr unsigned int HGPMFINDBPG___c_TypeDefinitionIndex = 24261;

class HGPMFINDBPG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGPMFINDBPG___c_TypeDefinitionIndex)->GetStaticField(0x12D70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGPMFINDBPG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPMFINDBPG___C__CTOR_OFFSET))(this);
	}

	::HGPMFINDBPG* EIGKDMNEEDG()
	{
		return ((::HGPMFINDBPG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPMFINDBPG___C_EIGKDMNEEDG_OFFSET))(this);
	}
};
