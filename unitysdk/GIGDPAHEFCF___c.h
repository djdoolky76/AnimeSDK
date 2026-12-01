#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }

#define GIGDPAHEFCF___C_BFEBKEOFMED_OFFSET UNITYSDK_OFFSET(0x12D9B910)
#define GIGDPAHEFCF___C_DGBCLLFPLBD_OFFSET UNITYSDK_OFFSET(0x12D9B920)
#define GIGDPAHEFCF___C_GOEMBCJIOJK_OFFSET UNITYSDK_OFFSET(0x12D9B900)
#define GIGDPAHEFCF___C_HLLCHLOFBIK_OFFSET UNITYSDK_OFFSET(0x12D9B8F0)
#define GIGDPAHEFCF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D9B8A0)
#define GIGDPAHEFCF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12D9B8E0)

inline static constexpr unsigned int GIGDPAHEFCF___c_TypeDefinitionIndex = 41367;

class GIGDPAHEFCF___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__21_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GIGDPAHEFCF___c_TypeDefinitionIndex)->GetStaticField(0x466D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GIGDPAHEFCF___c_TypeDefinitionIndex)->GetStaticField(0x466D8);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::UnityEngine::GameObject*>** StaticGet___9__29_1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(GIGDPAHEFCF___c_TypeDefinitionIndex)->GetStaticField(0x466E0);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::System::Int32>** StaticGet___9__29_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GIGDPAHEFCF___c_TypeDefinitionIndex)->GetStaticField(0x466E8);
	}
	static ::System::Action** StaticGet___9__21_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GIGDPAHEFCF___c_TypeDefinitionIndex)->GetStaticField(0x466F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIGDPAHEFCF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGDPAHEFCF___C__CTOR_OFFSET))(this);
	}

	::System::Void HLLCHLOFBIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGDPAHEFCF___C_HLLCHLOFBIK_OFFSET))(this);
	}

	::System::Void GOEMBCJIOJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGDPAHEFCF___C_GOEMBCJIOJK_OFFSET))(this);
	}

	::UnityEngine::GameObject* BFEBKEOFMED(::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*> ICFHFEKMICL)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>))((::PBYTE)hIl2Cpp + GIGDPAHEFCF___C_BFEBKEOFMED_OFFSET))(this, ICFHFEKMICL);
	}

	::System::Int32 DGBCLLFPLBD(::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*> ICFHFEKMICL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>))((::PBYTE)hIl2Cpp + GIGDPAHEFCF___C_DGBCLLFPLBD_OFFSET))(this, ICFHFEKMICL);
	}
};
