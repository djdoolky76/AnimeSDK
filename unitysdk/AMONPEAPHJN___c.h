#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define AMONPEAPHJN___C_ILKJNKCCNJJ_OFFSET UNITYSDK_OFFSET(0x1D12AAB0)
#define AMONPEAPHJN___C_KHCADLJMJJP_OFFSET UNITYSDK_OFFSET(0x1D12AA10)
#define AMONPEAPHJN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D12A9C0)
#define AMONPEAPHJN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12AA00)

inline static constexpr unsigned int AMONPEAPHJN___c_TypeDefinitionIndex = 74184;

class AMONPEAPHJN___c : public ::System::Object
{
public:
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__3_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(AMONPEAPHJN___c_TypeDefinitionIndex)->GetStaticField(0x45BE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AMONPEAPHJN___c_TypeDefinitionIndex)->GetStaticField(0x45BE8);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(AMONPEAPHJN___c_TypeDefinitionIndex)->GetStaticField(0x45BF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMONPEAPHJN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMONPEAPHJN___C__CTOR_OFFSET))(this);
	}

	::System::Void KHCADLJMJJP(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + AMONPEAPHJN___C_KHCADLJMJJP_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void ILKJNKCCNJJ(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AMONPEAPHJN___C_ILKJNKCCNJJ_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}
};
