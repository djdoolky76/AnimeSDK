#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::UGC { class DitherTrigger_AB31D43E8E4010BA; }

#define MIHOYO_HYG_UGC_DITHERTRIGGER_ADD_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0x9D759A0)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_CREATE_OFFSET UNITYSDK_OFFSET(0x9D75AF0)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x9D75C60)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_DISABLE_OFFSET UNITYSDK_OFFSET(0x9D758E0)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_ENABLE_OFFSET UNITYSDK_OFFSET(0x9D75F40)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_ENTER_OFFSET UNITYSDK_OFFSET(0x9D75A30)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_EXIT_OFFSET UNITYSDK_OFFSET(0x9D75DC0)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9D75A20)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x9D75C40)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9D75D20)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9D75BA0)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_REMOVE_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0x9D75870)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x9D75A10)
#define MIHOYO_HYG_UGC_DITHERTRIGGER_STAY_OFFSET UNITYSDK_OFFSET(0x9D75E80)
#define MIHOYO_HYG_UGC_DITHERTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x9D75C50)

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int DitherTrigger_TypeDefinitionIndex = 22944;

	class DitherTrigger : public ::System::Object
	{
	public:
		::System::String* _Desc_k__BackingField; // 0x10
		::miHoYo::HYG::UGC::DitherTrigger_AB31D43E8E4010BA* OnTrigger; // 0x18
		::System::Boolean _enabled_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void remove_OnTrigger(::miHoYo::HYG::UGC::DitherTrigger_AB31D43E8E4010BA* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_AB31D43E8E4010BA*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_REMOVE_ONTRIGGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_DISABLE_OFFSET))(this);
		}

		::System::Void add_OnTrigger(::miHoYo::HYG::UGC::DitherTrigger_AB31D43E8E4010BA* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_AB31D43E8E4010BA*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_ADD_ONTRIGGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_GET_DESC_OFFSET))(this);
		}

		::System::Void Enter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_ENTER_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_CREATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_GET_ENABLED_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_DESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_EXIT_OFFSET))(this);
		}

		::System::Void Stay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_STAY_OFFSET))(this);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERTRIGGER_ENABLE_OFFSET))(this);
		}
	};
}
