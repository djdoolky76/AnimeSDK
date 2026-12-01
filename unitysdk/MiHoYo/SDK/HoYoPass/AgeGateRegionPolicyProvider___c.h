#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/HoYoPass/HoYoPassSDK_AgeGateConfirmDialogType.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::HoYoPass { class AgeGateRegionPolicy; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F84FA60)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F84FAA0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_0_OFFSET UNITYSDK_OFFSET(0x1F84FAB0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_1_OFFSET UNITYSDK_OFFSET(0x1F84FDF0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_2_OFFSET UNITYSDK_OFFSET(0x1F850080)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_3_OFFSET UNITYSDK_OFFSET(0x1F84FBA0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_4_OFFSET UNITYSDK_OFFSET(0x1F84FEE0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_5_OFFSET UNITYSDK_OFFSET(0x1F850170)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int AgeGateRegionPolicyProvider___c_TypeDefinitionIndex = 20104;

	class AgeGateRegionPolicyProvider___c : public ::System::Object
	{
	public:
		static ::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>** StaticGet___9__7_4()
		{
			return (::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AgeGateRegionPolicyProvider___c_TypeDefinitionIndex)->GetStaticField(0xB110);
		}
		static ::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>** StaticGet___9__7_3()
		{
			return (::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AgeGateRegionPolicyProvider___c_TypeDefinitionIndex)->GetStaticField(0xB118);
		}
		static ::System::Func_1<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*>** StaticGet___9__7_1()
		{
			return (::System::Func_1<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*>**)Il2CppClass::FromTypeDefinitionIndex(AgeGateRegionPolicyProvider___c_TypeDefinitionIndex)->GetStaticField(0xB120);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AgeGateRegionPolicyProvider___c_TypeDefinitionIndex)->GetStaticField(0xB128);
		}
		static ::System::Func_1<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*>** StaticGet___9__7_2()
		{
			return (::System::Func_1<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*>**)Il2CppClass::FromTypeDefinitionIndex(AgeGateRegionPolicyProvider___c_TypeDefinitionIndex)->GetStaticField(0xB130);
		}
		static ::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>** StaticGet___9__7_5()
		{
			return (::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AgeGateRegionPolicyProvider___c_TypeDefinitionIndex)->GetStaticField(0xB138);
		}
		static ::System::Func_1<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*>** StaticGet___9__7_0()
		{
			return (::System::Func_1<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*>**)Il2CppClass::FromTypeDefinitionIndex(AgeGateRegionPolicyProvider___c_TypeDefinitionIndex)->GetStaticField(0xB140);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy* __ctor_b__7_0()
		{
			return ((::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_0_OFFSET))(this);
		}

		::System::String* __ctor_b__7_3(::System::String* coloredTimestamp, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_AgeGateConfirmDialogType confirmType, ::System::Int32 version)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_AgeGateConfirmDialogType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_3_OFFSET))(this, coloredTimestamp, confirmType, version);
		}

		::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy* __ctor_b__7_1()
		{
			return ((::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_1_OFFSET))(this);
		}

		::System::String* __ctor_b__7_4(::System::String* _, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_AgeGateConfirmDialogType confirmType, ::System::Int32 version)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_AgeGateConfirmDialogType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_4_OFFSET))(this, _, confirmType, version);
		}

		::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy* __ctor_b__7_2()
		{
			return ((::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_2_OFFSET))(this);
		}

		::System::String* __ctor_b__7_5(::System::String* _, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_AgeGateConfirmDialogType confirmType, ::System::Int32 version)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_AgeGateConfirmDialogType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER___C___CTOR_B__7_5_OFFSET))(this, _, confirmType, version);
		}
	};
}
