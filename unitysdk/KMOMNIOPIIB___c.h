#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HollowEntityLayerMaskConfig; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define KMOMNIOPIIB___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x168D7EB0)
#define KMOMNIOPIIB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x168D7EA0)
#define KMOMNIOPIIB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x168D7E50)
#define KMOMNIOPIIB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x168D7E90)

inline static constexpr unsigned int KMOMNIOPIIB___c_TypeDefinitionIndex = 75942;

class KMOMNIOPIIB___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::HollowEntityLayerMaskConfig*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::HollowEntityLayerMaskConfig*>**)Il2CppClass::FromTypeDefinitionIndex(KMOMNIOPIIB___c_TypeDefinitionIndex)->GetStaticField(0x4B4C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KMOMNIOPIIB___c_TypeDefinitionIndex)->GetStaticField(0x4B4C8);
	}
	static ::System::Func_1<::MoleMole::HollowEntityLayerMaskConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::HollowEntityLayerMaskConfig*>**)Il2CppClass::FromTypeDefinitionIndex(KMOMNIOPIIB___c_TypeDefinitionIndex)->GetStaticField(0x4B4D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMOMNIOPIIB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMNIOPIIB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowEntityLayerMaskConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::HollowEntityLayerMaskConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMNIOPIIB___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::HollowEntityLayerMaskConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowEntityLayerMaskConfig*))((::PBYTE)hIl2Cpp + KMOMNIOPIIB___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
