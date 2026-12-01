#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBKHCPAMIPK;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182D40F0)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182D4130)
#define MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___C__GETSORTEDDATALIST_B__7_0_OFFSET UNITYSDK_OFFSET(0x182D4140)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABDataStatWidgetController___c_TypeDefinitionIndex = 65309;

	class UIRABDataStatWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRABDataStatWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x54660);
		}
		static ::System::Comparison_1<::GBKHCPAMIPK*>** StaticGet___9__7_0()
		{
			return (::System::Comparison_1<::GBKHCPAMIPK*>**)Il2CppClass::FromTypeDefinitionIndex(UIRABDataStatWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x54668);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetSortedDataList_b__7_0(::GBKHCPAMIPK* a, ::GBKHCPAMIPK* b)
		{
			return ((::System::Int32(*)(::PVOID, ::GBKHCPAMIPK*, ::GBKHCPAMIPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDATASTATWIDGETCONTROLLER___C__GETSORTEDDATALIST_B__7_0_OFFSET))(this, a, b);
		}
	};
}
