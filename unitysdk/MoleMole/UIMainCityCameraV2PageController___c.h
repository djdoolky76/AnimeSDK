#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKBAKOMDCAL;
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIMAINCITYCAMERAV2PAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18948470)
#define MOLEMOLE_UIMAINCITYCAMERAV2PAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x189484B0)
#define MOLEMOLE_UIMAINCITYCAMERAV2PAGECONTROLLER___C__INITCAMERACONTROL_B__21_3_OFFSET UNITYSDK_OFFSET(0x189484C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityCameraV2PageController___c_TypeDefinitionIndex = 90289;

	class UIMainCityCameraV2PageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIMainCityCameraV2PageController___c_TypeDefinitionIndex)->GetStaticField(0x4E4E0);
		}
		static ::System::Func_1<::BKBAKOMDCAL*>** StaticGet___9__21_3()
		{
			return (::System::Func_1<::BKBAKOMDCAL*>**)Il2CppClass::FromTypeDefinitionIndex(UIMainCityCameraV2PageController___c_TypeDefinitionIndex)->GetStaticField(0x4E4E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERAV2PAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERAV2PAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::BKBAKOMDCAL* _InitCameraControl_b__21_3()
		{
			return ((::BKBAKOMDCAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERAV2PAGECONTROLLER___C__INITCAMERACONTROL_B__21_3_OFFSET))(this);
		}
	};
}
