#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }

#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_GETCONFIRMDIALOGTEXT_OFFSET UNITYSDK_OFFSET(0x13FFAED0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_REGION_OFFSET UNITYSDK_OFFSET(0x13FFAEE0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x13FFAEC0)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int AgeGateRegionPolicy_TypeDefinitionIndex = 44887;

	class AgeGateRegionPolicy : public ::System::Object
	{
	public:
		::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>* _GetConfirmDialogText_k__BackingField; // 0x10
		::System::String* _Region_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* B24866ED28D97434, ::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>* B05BF82A19B891BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY__CTOR_OFFSET))(this, B24866ED28D97434, B05BF82A19B891BF);
		}

		::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>* get_GetConfirmDialogText()
		{
			return ((::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_GETCONFIRMDIALOGTEXT_OFFSET))(this);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_REGION_OFFSET))(this);
		}
	};
}
