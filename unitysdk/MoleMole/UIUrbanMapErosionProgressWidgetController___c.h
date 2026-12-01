#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FAJMPCJJGKO_HNDBJDDOBPL.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E34870)
#define MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13E348B0)
#define MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__REFRESHBYDATA_B__10_0_OFFSET UNITYSDK_OFFSET(0x13E348C0)
#define MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__REFRESHNODES_B__14_0_OFFSET UNITYSDK_OFFSET(0x13E348D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapErosionProgressWidgetController___c_TypeDefinitionIndex = 79100;

	class UIUrbanMapErosionProgressWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapErosionProgressWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x51270);
		}
		static ::System::Func_2<::System::Object*, ::System::UInt32>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::System::Object*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapErosionProgressWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x51278);
		}
		static ::System::Func_2<::System::Object*, ::System::UInt32>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::System::Object*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapErosionProgressWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x51280);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _RefreshByData_b__10_0(::FAJMPCJJGKO_HNDBJDDOBPL x)
		{
			return ((::System::UInt32(*)(::PVOID, ::FAJMPCJJGKO_HNDBJDDOBPL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__REFRESHBYDATA_B__10_0_OFFSET))(this, x);
		}

		::System::UInt32 _RefreshNodes_b__14_0(::FAJMPCJJGKO_HNDBJDDOBPL x)
		{
			return ((::System::UInt32(*)(::PVOID, ::FAJMPCJJGKO_HNDBJDDOBPL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEROSIONPROGRESSWIDGETCONTROLLER___C__REFRESHNODES_B__14_0_OFFSET))(this, x);
		}
	};
}
