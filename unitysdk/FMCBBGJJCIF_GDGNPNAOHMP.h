#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMCBBGJJCIF;
namespace System { template <typename T> class Action_1; }

#define FMCBBGJJCIF_GDGNPNAOHMP_AKNGLMOJDIA_OFFSET UNITYSDK_OFFSET(0x138793C0)
#define FMCBBGJJCIF_GDGNPNAOHMP_GJCLALIJAFK_OFFSET UNITYSDK_OFFSET(0x13879270)
#define FMCBBGJJCIF_GDGNPNAOHMP_GOHBOKGJADN_OFFSET UNITYSDK_OFFSET(0x13879420)
#define FMCBBGJJCIF_GDGNPNAOHMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13879260)

inline static constexpr unsigned int FMCBBGJJCIF_GDGNPNAOHMP_TypeDefinitionIndex = 90582;

class FMCBBGJJCIF_GDGNPNAOHMP : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* GDOGEABLGGD; // 0x10
	::FMCBBGJJCIF* FNBOEMNMCMG; // 0x18
	::System::Int32 EJJPOPENGAL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCBBGJJCIF_GDGNPNAOHMP__CTOR_OFFSET))(this);
	}

	::System::Void GJCLALIJAFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCBBGJJCIF_GDGNPNAOHMP_GJCLALIJAFK_OFFSET))(this);
	}

	::System::Void AKNGLMOJDIA(::System::Boolean AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FMCBBGJJCIF_GDGNPNAOHMP_AKNGLMOJDIA_OFFSET))(this, AONNLBOJDED);
	}

	::System::Void GOHBOKGJADN(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FMCBBGJJCIF_GDGNPNAOHMP_GOHBOKGJADN_OFFSET))(this, MDIDIAOPKEI);
	}
};
