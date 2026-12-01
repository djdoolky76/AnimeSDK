#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHIKKMOKEHK;

#define HHIKKMOKEHK___C_GAIBOGJECHP_OFFSET UNITYSDK_OFFSET(0x20DE0C90)
#define HHIKKMOKEHK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20DE0C40)
#define HHIKKMOKEHK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20DE0C80)

inline static constexpr unsigned int HHIKKMOKEHK___c_TypeDefinitionIndex = 18799;

class HHIKKMOKEHK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HHIKKMOKEHK___c_TypeDefinitionIndex)->GetStaticField(0x81D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHIKKMOKEHK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIKKMOKEHK___C__CTOR_OFFSET))(this);
	}

	::HHIKKMOKEHK* GAIBOGJECHP()
	{
		return ((::HHIKKMOKEHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIKKMOKEHK___C_GAIBOGJECHP_OFFSET))(this);
	}
};
