#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGENPCNICKNAME_A3A9825CFF3E0349_A640568AFA558CC1_OFFSET UNITYSDK_OFFSET(0xA4F77A0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGENPCNICKNAME_A3A9825CFF3E0349_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xA4F7660)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGENPCNICKNAME_A3A9825CFF3E0349__CTOR_OFFSET UNITYSDK_OFFSET(0xA4F7500)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_ChangeNpcNickName_A3A9825CFF3E0349_TypeDefinitionIndex = 25155;

	class OpenUI_ChangeNpcNickName_A3A9825CFF3E0349 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGENPCNICKNAME_A3A9825CFF3E0349__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGENPCNICKNAME_A3A9825CFF3E0349_ABBFE588A89A454F_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void A640568AFA558CC1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CHANGENPCNICKNAME_A3A9825CFF3E0349_A640568AFA558CC1_OFFSET))(this);
		}
	};
}
