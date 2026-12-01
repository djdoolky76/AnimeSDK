#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ODOCOHDEKDM_PMGGILDNECJ.h"

class ODOCOHDEKDM;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define LJJPJIKLLNL___C_KJOFKCIGGPC_OFFSET UNITYSDK_OFFSET(0x15A222C0)
#define LJJPJIKLLNL___C_LEHAKKGBECG_OFFSET UNITYSDK_OFFSET(0x15A222F0)
#define LJJPJIKLLNL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A22270)
#define LJJPJIKLLNL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15A222B0)

inline static constexpr unsigned int LJJPJIKLLNL___c_TypeDefinitionIndex = 61873;

class LJJPJIKLLNL___c : public ::System::Object
{
public:
	static ::System::Action_1<::ODOCOHDEKDM*>** StaticGet___9__31_0()
	{
		return (::System::Action_1<::ODOCOHDEKDM*>**)Il2CppClass::FromTypeDefinitionIndex(LJJPJIKLLNL___c_TypeDefinitionIndex)->GetStaticField(0x3B300);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LJJPJIKLLNL___c_TypeDefinitionIndex)->GetStaticField(0x3B308);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__58_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LJJPJIKLLNL___c_TypeDefinitionIndex)->GetStaticField(0x3B310);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJJPJIKLLNL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJPJIKLLNL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KJOFKCIGGPC(::ODOCOHDEKDM_PMGGILDNECJ PCFDCCAFEGO, ::ODOCOHDEKDM_PMGGILDNECJ MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::ODOCOHDEKDM_PMGGILDNECJ, ::ODOCOHDEKDM_PMGGILDNECJ))((::PBYTE)hIl2Cpp + LJJPJIKLLNL___C_KJOFKCIGGPC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void LEHAKKGBECG(::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + LJJPJIKLLNL___C_LEHAKKGBECG_OFFSET))(this, KFBPOGANABI);
	}
};
