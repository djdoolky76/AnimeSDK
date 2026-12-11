#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xD2C4970)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_CLAMPDISPLAYSWITCH_OFFSET UNITYSDK_OFFSET(0xD2C5850)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_GET_STATEVERSION_OFFSET UNITYSDK_OFFSET(0xD2C5200)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2C56C0)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ISENABLED_OFFSET UNITYSDK_OFFSET(0xD2C5400)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ISPLAYERCFGENABLED_OFFSET UNITYSDK_OFFSET(0xD2C4A50)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD2C5070)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ONREQUESTAUTHORIZATION_OFFSET UNITYSDK_OFFSET(0xD2C59A0)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_REQUESTAUTHORIZATIONINTERNAL_OFFSET UNITYSDK_OFFSET(0xD2C4C20)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_REQUESTAUTHORIZATION_OFFSET UNITYSDK_OFFSET(0xD2C5210)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_SAVEAFTERAPPLY_OFFSET UNITYSDK_OFFSET(0xD2C5160)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_SETENABLED_OFFSET UNITYSDK_OFFSET(0xD2C4E80)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_SETPLAYERCFGOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD2C5620)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C5900)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xD2C5990)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___IFIXBASEPROXY_CLAMPDISPLAYSWITCH_OFFSET UNITYSDK_OFFSET(0xD2C5980)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___IFIXBASEPROXY_SAVEAFTERAPPLY_OFFSET UNITYSDK_OFFSET(0xD2C5970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GetHealthStepCountEntry_TypeDefinitionIndex = 17909;

	class GetHealthStepCountEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		static ::System::Nullable_1<::System::Boolean>* StaticGet__playerCfgOverride()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(GetHealthStepCountEntry_TypeDefinitionIndex)->GetStaticField(0x80B4, 1);
		}
		static ::System::Int32* StaticGet__stateVersion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GetHealthStepCountEntry_TypeDefinitionIndex)->GetStaticField(0x80B8, 1);
		}
		// static const ::System::UInt32 HealthStepCountPlayerCfgId = 0x101; // 0x0
		::System::Boolean _isAuthorizationPending; // 0x48
		::System::Byte _padding0[0x3];
		::System::Int32 _authorizationRequestVersion; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_CANVISIBLE_OFFSET))(this);
		}

		static ::System::Boolean IsPlayerCfgEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ISPLAYERCFGENABLED_OFFSET))();
		}

		::System::Void RequestAuthorizationInternal(::System::Action_1<::System::Boolean>* F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_REQUESTAUTHORIZATIONINTERNAL_OFFSET))(this, F2CD5479652AE2A5);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Boolean SaveAfterApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_SAVEAFTERAPPLY_OFFSET))(this);
		}

		static ::System::Int32 get_StateVersion()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_GET_STATEVERSION_OFFSET))();
		}

		static ::System::Void RequestAuthorization(::System::Action_1<::System::Boolean>* F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_REQUESTAUTHORIZATION_OFFSET))(F2CD5479652AE2A5);
		}

		static ::System::Boolean IsEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ISENABLED_OFFSET))();
		}

		static ::System::Void SetPlayerCfgOverride(::System::Nullable_1<::System::Boolean> A22745965382A559)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_SETPLAYERCFGOVERRIDE_OFFSET))(A22745965382A559);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean ClampDisplaySwitch(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_CLAMPDISPLAYSWITCH_OFFSET))(this, E0A452F8CC55D449);
		}

		::System::Boolean __iFixBaseProxy_SaveAfterApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___IFIXBASEPROXY_SAVEAFTERAPPLY_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_ClampDisplaySwitch(::System::Boolean BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___IFIXBASEPROXY_CLAMPDISPLAYSWITCH_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET))(this);
		}

		::System::Void OnRequestAuthorization(::System::Int32 E37328B6C29A26B7, ::System::Boolean A22745965382A559, ::System::Action_1<::System::Boolean>* F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_ONREQUESTAUTHORIZATION_OFFSET))(this, E37328B6C29A26B7, A22745965382A559, F2CD5479652AE2A5);
		}

		static ::System::Void SetEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY_SETENABLED_OFFSET))(A22745965382A559);
		}
	};
}
