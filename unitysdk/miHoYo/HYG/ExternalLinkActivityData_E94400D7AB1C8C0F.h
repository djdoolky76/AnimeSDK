#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_E94400D7AB1C8C0F_E22A78909995CF80_OFFSET UNITYSDK_OFFSET(0xC3FC750)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3FC700)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FC740)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExternalLinkActivityData_E94400D7AB1C8C0F_TypeDefinitionIndex = 12770;

	class ExternalLinkActivityData_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::ExternalLinkActivityData_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::ExternalLinkActivityData_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ExternalLinkActivityData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF1F0, 2);
		}
		static ::System::Comparison_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>** StaticGet_E11415C0493E80D4()
		{
			return (::System::Comparison_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>**)Il2CppClass::FromTypeDefinitionIndex(ExternalLinkActivityData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF1F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 E22A78909995CF80(::System::ValueTuple_2<::System::UInt32, ::System::UInt32> BF834F5665C88EA2, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_E94400D7AB1C8C0F_E22A78909995CF80_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
