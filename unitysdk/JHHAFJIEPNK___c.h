#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define JHHAFJIEPNK___C_GJGOPNCELBM_OFFSET UNITYSDK_OFFSET(0x165C5DF0)
#define JHHAFJIEPNK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x165C5DA0)
#define JHHAFJIEPNK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165C5DE0)

inline static constexpr unsigned int JHHAFJIEPNK___c_TypeDefinitionIndex = 51294;

class JHHAFJIEPNK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JHHAFJIEPNK___c_TypeDefinitionIndex)->GetStaticField(0x4F520);
	}
	static ::System::Action_1<::System::Boolean>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JHHAFJIEPNK___c_TypeDefinitionIndex)->GetStaticField(0x4F528);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHHAFJIEPNK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK___C__CTOR_OFFSET))(this);
	}

	::System::Void GJGOPNCELBM(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JHHAFJIEPNK___C_GJGOPNCELBM_OFFSET))(this, GDNNCNNHOIB);
	}
};
