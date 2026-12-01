#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKDAMDEOFJK.h"
#include "unitysdk/HJHPIJJGDIG.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BCPAAKNJLEG_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7C34F0)
#define BCPAAKNJLEG_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x7C3580)
#define BCPAAKNJLEG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C34E0)
#define BCPAAKNJLEG__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C64F40)
#define BCPAAKNJLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x7C34A0)

inline static constexpr unsigned int BCPAAKNJLEG_TypeDefinitionIndex = 68529;

struct alignas(4) BCPAAKNJLEG
{
	static ::System::Int32* StaticGet_FIODGGMCOBK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BCPAAKNJLEG_TypeDefinitionIndex)->GetStaticField(0xFD20);
	}
	::System::Int32 MLLADENNCLH; // 0x10
	::System::Int32 KDJBPLKGNEE; // 0x14
	::System::Int32 NLJEMIHJKNK; // 0x18
	::System::Int32 MEDILBGPIOH; // 0x1C
	::HJHPIJJGDIG OHMBLBBGCAN; // 0x20
	::BKDAMDEOFJK KLDGLEDALFG; // 0x24

	::System::Void _ctor(::System::Int32& PBOCNCNGNHC, ::System::Int32& OCOLNIKKGHO, ::System::Int32& NLJIAGHBHDM, ::System::Int32& FLFNEFMDMOL, ::HJHPIJJGDIG& JCNOLIOCAGD, ::BKDAMDEOFJK& HNBHDEFECJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::HJHPIJJGDIG&, ::BKDAMDEOFJK&))((::PBYTE)hIl2Cpp + BCPAAKNJLEG__CTOR_OFFSET))(this, PBOCNCNGNHC, OCOLNIKKGHO, NLJIAGHBHDM, FLFNEFMDMOL, JCNOLIOCAGD, HNBHDEFECJN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCPAAKNJLEG__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPAAKNJLEG_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPAAKNJLEG_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPAAKNJLEG_KLOIOCDONJE_OFFSET))(this);
	}
};
