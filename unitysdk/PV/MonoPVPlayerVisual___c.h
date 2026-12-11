#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define PV_MONOPVPLAYERVISUAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D8EEE0)
#define PV_MONOPVPLAYERVISUAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9D8EF20)
#define PV_MONOPVPLAYERVISUAL___C__TRYGETWEARABLEITEM_B__220_0_OFFSET UNITYSDK_OFFSET(0x9D8EF30)

namespace PV
{
	inline static constexpr unsigned int MonoPVPlayerVisual___c_TypeDefinitionIndex = 22971;

	class MonoPVPlayerVisual___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MonoPVPlayerVisual___c_TypeDefinitionIndex)->GetStaticField(0x91E0, 2);
		}
		static ::System::Comparison_1<::Il2CppArray<::System::Object*>*>** StaticGet___9__220_0()
		{
			return (::System::Comparison_1<::Il2CppArray<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoPVPlayerVisual___c_TypeDefinitionIndex)->GetStaticField(0x91E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _TryGetWearableItem_b__220_0(::Il2CppArray<::System::Object*>* AACA74ED06A840F6, ::Il2CppArray<::System::Object*>* F8BD032274645FEC)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL___C__TRYGETWEARABLEITEM_B__220_0_OFFSET))(this, AACA74ED06A840F6, F8BD032274645FEC);
		}
	};
}
