#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UICoopTeachTabWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Predicate_1; }

#define ANNCHFNPANL___C_AAOLLBCEHHJ_OFFSET UNITYSDK_OFFSET(0x1CE8F730)
#define ANNCHFNPANL___C_AOBDDPDJMLA_OFFSET UNITYSDK_OFFSET(0x1CE8F5F0)
#define ANNCHFNPANL___C_LLIGHDDLGAI_OFFSET UNITYSDK_OFFSET(0x1CE8F720)
#define ANNCHFNPANL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE8F5A0)
#define ANNCHFNPANL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE8F5E0)

inline static constexpr unsigned int ANNCHFNPANL___c_TypeDefinitionIndex = 82610;

class ANNCHFNPANL___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::System::Int32>** StaticGet___9__36_5()
	{
		return (::System::Predicate_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ANNCHFNPANL___c_TypeDefinitionIndex)->GetStaticField(0x4A6A0);
	}
	static ::System::Converter_2<::System::Int32, ::System::Int32>** StaticGet___9__36_4()
	{
		return (::System::Converter_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ANNCHFNPANL___c_TypeDefinitionIndex)->GetStaticField(0x4A6A8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ANNCHFNPANL___c_TypeDefinitionIndex)->GetStaticField(0x4A6B0);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__40_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ANNCHFNPANL___c_TypeDefinitionIndex)->GetStaticField(0x4A6B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANNCHFNPANL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNCHFNPANL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AOBDDPDJMLA(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANNCHFNPANL___C_AOBDDPDJMLA_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean LLIGHDDLGAI(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANNCHFNPANL___C_LLIGHDDLGAI_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 AAOLLBCEHHJ(::MoleMole::UICoopTeachTabWidgetController_Data* PCFDCCAFEGO, ::MoleMole::UICoopTeachTabWidgetController_Data* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UICoopTeachTabWidgetController_Data*, ::MoleMole::UICoopTeachTabWidgetController_Data*))((::PBYTE)hIl2Cpp + ANNCHFNPANL___C_AAOLLBCEHHJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
