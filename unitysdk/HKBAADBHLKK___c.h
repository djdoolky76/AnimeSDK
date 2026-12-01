#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define HKBAADBHLKK___C_IFEBOOAACED_OFFSET UNITYSDK_OFFSET(0x11656BF0)
#define HKBAADBHLKK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11656BA0)
#define HKBAADBHLKK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11656BE0)

inline static constexpr unsigned int HKBAADBHLKK___c_TypeDefinitionIndex = 76978;

class HKBAADBHLKK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HKBAADBHLKK___c_TypeDefinitionIndex)->GetStaticField(0x50840);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(HKBAADBHLKK___c_TypeDefinitionIndex)->GetStaticField(0x50848);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKBAADBHLKK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBAADBHLKK___C__CTOR_OFFSET))(this);
	}

	::System::Void IFEBOOAACED(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + HKBAADBHLKK___C_IFEBOOAACED_OFFSET))(this, HICIJLFGCNL);
	}
};
