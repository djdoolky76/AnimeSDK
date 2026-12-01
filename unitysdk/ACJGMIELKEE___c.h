#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BJLBAAKOPIO;
class EGPEAIGIHJJ;
class FKMHHOIKEDJ;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define ACJGMIELKEE___C_EHGIDPMGMEK_OFFSET UNITYSDK_OFFSET(0x14693AB0)
#define ACJGMIELKEE___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x14693AA0)
#define ACJGMIELKEE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14693A50)
#define ACJGMIELKEE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14693A90)

inline static constexpr unsigned int ACJGMIELKEE___c_TypeDefinitionIndex = 61472;

class ACJGMIELKEE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACJGMIELKEE___c_TypeDefinitionIndex)->GetStaticField(0x50250);
	}
	static ::System::Action_2<::EGPEAIGIHJJ*, ::FKMHHOIKEDJ*>** StaticGet___9__3_1()
	{
		return (::System::Action_2<::EGPEAIGIHJJ*, ::FKMHHOIKEDJ*>**)Il2CppClass::FromTypeDefinitionIndex(ACJGMIELKEE___c_TypeDefinitionIndex)->GetStaticField(0x50258);
	}
	static ::System::Action_1<::BJLBAAKOPIO*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::BJLBAAKOPIO*>**)Il2CppClass::FromTypeDefinitionIndex(ACJGMIELKEE___c_TypeDefinitionIndex)->GetStaticField(0x50260);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACJGMIELKEE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJGMIELKEE___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::BJLBAAKOPIO* JIGBDLKOEJM)
	{
		return ((::System::Void(*)(::PVOID, ::BJLBAAKOPIO*))((::PBYTE)hIl2Cpp + ACJGMIELKEE___C_MELIKCBIKPF_OFFSET))(this, JIGBDLKOEJM);
	}

	::System::Void EHGIDPMGMEK(::EGPEAIGIHJJ* JLJDAPLOBBP, ::FKMHHOIKEDJ* ONJDNGDCJGE)
	{
		return ((::System::Void(*)(::PVOID, ::EGPEAIGIHJJ*, ::FKMHHOIKEDJ*))((::PBYTE)hIl2Cpp + ACJGMIELKEE___C_EHGIDPMGMEK_OFFSET))(this, JLJDAPLOBBP, ONJDNGDCJGE);
	}
};
