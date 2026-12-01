#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GICNKMLMMBA;
namespace System { template <typename T> class Action_1; }

#define PCFKDHBDAKN___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0x1C5E7A70)
#define PCFKDHBDAKN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5E7A20)
#define PCFKDHBDAKN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E7A60)

inline static constexpr unsigned int PCFKDHBDAKN___c_TypeDefinitionIndex = 92490;

class PCFKDHBDAKN___c : public ::System::Object
{
public:
	static ::System::Action_1<::GICNKMLMMBA*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::GICNKMLMMBA*>**)Il2CppClass::FromTypeDefinitionIndex(PCFKDHBDAKN___c_TypeDefinitionIndex)->GetStaticField(0x3CD70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCFKDHBDAKN___c_TypeDefinitionIndex)->GetStaticField(0x3CD78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCFKDHBDAKN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFKDHBDAKN___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::GICNKMLMMBA* NBCHJPANAGP)
	{
		return ((::System::Void(*)(::PVOID, ::GICNKMLMMBA*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN___C_ELBHDGEALOG_OFFSET))(this, NBCHJPANAGP);
	}
};
