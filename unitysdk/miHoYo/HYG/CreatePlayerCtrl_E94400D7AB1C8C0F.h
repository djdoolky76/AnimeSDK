#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F_BA4A5AC1F522141F_OFFSET UNITYSDK_OFFSET(0xADB2D10)
#define MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F_E38EB730B6062202_OFFSET UNITYSDK_OFFSET(0xADB2CE0)
#define MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F_FE46B7A7B1FC4EEC_OFFSET UNITYSDK_OFFSET(0xADB2D60)
#define MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xADB2C90)
#define MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xADB2CD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex = 5185;

	class CreatePlayerCtrl_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::CreatePlayerCtrl_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::CreatePlayerCtrl_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CreatePlayerCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB4B0, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet_A8CADA71413DA3F3()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CreatePlayerCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB4B8, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>** StaticGet_BDD875199E77E5C1()
		{
			return (::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>**)Il2CppClass::FromTypeDefinitionIndex(CreatePlayerCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB4C0, 2);
		}
		static ::System::Action** StaticGet_F9155AFE350F4E75()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CreatePlayerCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB4C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean E38EB730B6062202()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F_E38EB730B6062202_OFFSET))(this);
		}

		::System::Void BA4A5AC1F522141F(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F_BA4A5AC1F522141F_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void FE46B7A7B1FC4EEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_E94400D7AB1C8C0F_FE46B7A7B1FC4EEC_OFFSET))(this);
		}
	};
}
