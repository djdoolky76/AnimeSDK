#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_ILDEKPMEBEI;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E4D2F0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13E4D330)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__TRYOVERRIDEALLGAMEPADSPACETARGETS_B__62_2_OFFSET UNITYSDK_OFFSET(0x13E4D340)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovTalentPageController___c_TypeDefinitionIndex = 52185;

	class UIZenkovTalentPageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__62_2()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovTalentPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E40);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovTalentPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _TryOverrideAllGamepadSpaceTargets_b__62_2(::NLIHOEHICEJ_ILDEKPMEBEI* a, ::NLIHOEHICEJ_ILDEKPMEBEI* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NLIHOEHICEJ_ILDEKPMEBEI*, ::NLIHOEHICEJ_ILDEKPMEBEI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__TRYOVERRIDEALLGAMEPADSPACETARGETS_B__62_2_OFFSET))(this, a, b);
		}
	};
}
