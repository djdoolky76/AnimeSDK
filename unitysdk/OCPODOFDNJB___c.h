#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OCPODOFDNJB;

#define OCPODOFDNJB___C_BCGPEODIABO_OFFSET UNITYSDK_OFFSET(0x20EA3510)
#define OCPODOFDNJB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20EA34C0)
#define OCPODOFDNJB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20EA3500)

inline static constexpr unsigned int OCPODOFDNJB___c_TypeDefinitionIndex = 18787;

class OCPODOFDNJB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OCPODOFDNJB___c_TypeDefinitionIndex)->GetStaticField(0x8940);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCPODOFDNJB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPODOFDNJB___C__CTOR_OFFSET))(this);
	}

	::OCPODOFDNJB* BCGPEODIABO()
	{
		return ((::OCPODOFDNJB*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPODOFDNJB___C_BCGPEODIABO_OFFSET))(this);
	}
};
