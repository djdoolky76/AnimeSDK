#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBangkovBangbooSelectItemWidgetController_Data; }
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MMDKJCBFICG___C_ENPEEMCNBAA_OFFSET UNITYSDK_OFFSET(0x10831960)
#define MMDKJCBFICG___C_IIIGJNMLNCA_OFFSET UNITYSDK_OFFSET(0x10831A20)
#define MMDKJCBFICG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10831910)
#define MMDKJCBFICG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10831950)

inline static constexpr unsigned int MMDKJCBFICG___c_TypeDefinitionIndex = 48283;

class MMDKJCBFICG___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__17_1()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MMDKJCBFICG___c_TypeDefinitionIndex)->GetStaticField(0x3B810);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MMDKJCBFICG___c_TypeDefinitionIndex)->GetStaticField(0x3B818);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__18_13()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(MMDKJCBFICG___c_TypeDefinitionIndex)->GetStaticField(0x3B820);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMDKJCBFICG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDKJCBFICG___C__CTOR_OFFSET))(this);
	}

	::System::Void ENPEEMCNBAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDKJCBFICG___C_ENPEEMCNBAA_OFFSET))(this);
	}

	::System::Int32 IIIGJNMLNCA(::MoleMole::UIBangkovBangbooSelectItemWidgetController_Data* PCFDCCAFEGO, ::MoleMole::UIBangkovBangbooSelectItemWidgetController_Data* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIBangkovBangbooSelectItemWidgetController_Data*, ::MoleMole::UIBangkovBangbooSelectItemWidgetController_Data*))((::PBYTE)hIl2Cpp + MMDKJCBFICG___C_IIIGJNMLNCA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
