#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define HIMHBHMHMDF___C_ILKJNKCCNJJ_OFFSET UNITYSDK_OFFSET(0x15BF4FF0)
#define HIMHBHMHMDF___C_KHCADLJMJJP_OFFSET UNITYSDK_OFFSET(0x15BF4F50)
#define HIMHBHMHMDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BF4F00)
#define HIMHBHMHMDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF4F40)

inline static constexpr unsigned int HIMHBHMHMDF___c_TypeDefinitionIndex = 80933;

class HIMHBHMHMDF___c : public ::System::Object
{
public:
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__3_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(HIMHBHMHMDF___c_TypeDefinitionIndex)->GetStaticField(0x4AF30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HIMHBHMHMDF___c_TypeDefinitionIndex)->GetStaticField(0x4AF38);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(HIMHBHMHMDF___c_TypeDefinitionIndex)->GetStaticField(0x4AF40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIMHBHMHMDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMHBHMHMDF___C__CTOR_OFFSET))(this);
	}

	::System::Void KHCADLJMJJP(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + HIMHBHMHMDF___C_KHCADLJMJJP_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void ILKJNKCCNJJ(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HIMHBHMHMDF___C_ILKJNKCCNJJ_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}
};
