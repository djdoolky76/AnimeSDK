#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDEDJPLAPBH;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UINEWBIEGUIDEMISSIONLOCKEDWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0391F0)
#define MOLEMOLE_UINEWBIEGUIDEMISSIONLOCKEDWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A039230)
#define MOLEMOLE_UINEWBIEGUIDEMISSIONLOCKEDWIDGETCONTROLLER___C__SETLOCKREWARDPREVIEW_B__8_0_OFFSET UNITYSDK_OFFSET(0x1A039240)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuideMissionLockedWidgetController___c_TypeDefinitionIndex = 72330;

	class UINewbieGuideMissionLockedWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideMissionLockedWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4FBA0);
		}
		static ::System::Comparison_1<::EDEDJPLAPBH*>** StaticGet___9__8_0()
		{
			return (::System::Comparison_1<::EDEDJPLAPBH*>**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideMissionLockedWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4FBA8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONLOCKEDWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONLOCKEDWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SetLockRewardPreview_b__8_0(::EDEDJPLAPBH* a, ::EDEDJPLAPBH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::EDEDJPLAPBH*, ::EDEDJPLAPBH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONLOCKEDWIDGETCONTROLLER___C__SETLOCKREWARDPREVIEW_B__8_0_OFFSET))(this, a, b);
		}
	};
}
