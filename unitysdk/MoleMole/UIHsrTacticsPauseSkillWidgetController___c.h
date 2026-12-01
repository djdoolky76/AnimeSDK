#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NMDKOPKKCHF;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIHSRTACTICSPAUSESKILLWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A2CE340)
#define MOLEMOLE_UIHSRTACTICSPAUSESKILLWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2CE380)
#define MOLEMOLE_UIHSRTACTICSPAUSESKILLWIDGETCONTROLLER___C__REFRESHAVATARINFO_B__12_0_OFFSET UNITYSDK_OFFSET(0x1A2CE390)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsPauseSkillWidgetController___c_TypeDefinitionIndex = 66416;

	class UIHsrTacticsPauseSkillWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::NMDKOPKKCHF*>** StaticGet___9__12_0()
		{
			return (::System::Comparison_1<::NMDKOPKKCHF*>**)Il2CppClass::FromTypeDefinitionIndex(UIHsrTacticsPauseSkillWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x510E0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHsrTacticsPauseSkillWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x510E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPAUSESKILLWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPAUSESKILLWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshAvatarInfo_b__12_0(::NMDKOPKKCHF* left, ::NMDKOPKKCHF* right)
		{
			return ((::System::Int32(*)(::PVOID, ::NMDKOPKKCHF*, ::NMDKOPKKCHF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPAUSESKILLWIDGETCONTROLLER___C__REFRESHAVATARINFO_B__12_0_OFFSET))(this, left, right);
		}
	};
}
