#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class InspirationAnimTool_F90DB200B341578B; }

#define MIHOYO_HYG_INSPIRATIONANIMTOOL_B20BCF396438B4C4_BDEEAA95D81A4A42_OFFSET UNITYSDK_OFFSET(0xB3FAA30)
#define MIHOYO_HYG_INSPIRATIONANIMTOOL_B20BCF396438B4C4_EE3AC89A4999C3F8_OFFSET UNITYSDK_OFFSET(0xB3FAAE0)
#define MIHOYO_HYG_INSPIRATIONANIMTOOL_B20BCF396438B4C4__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FAA00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InspirationAnimTool_B20BCF396438B4C4_TypeDefinitionIndex = 7480;

	class InspirationAnimTool_B20BCF396438B4C4 : public ::System::Object
	{
	public:
		::System::String* F0AEDE923F33A101; // 0x10
		::System::Action* F8E074CF2EE494E3; // 0x18
		::miHoYo::HYG::InspirationAnimTool_F90DB200B341578B* E9A0623BF57EBCD1; // 0x20
		::System::Object* FAFC3BDBE8F7FC79; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSPIRATIONANIMTOOL_B20BCF396438B4C4__CTOR_OFFSET))(this);
		}

		::System::Void BDEEAA95D81A4A42()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSPIRATIONANIMTOOL_B20BCF396438B4C4_BDEEAA95D81A4A42_OFFSET))(this);
		}

		::System::Void EE3AC89A4999C3F8(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSPIRATIONANIMTOOL_B20BCF396438B4C4_EE3AC89A4999C3F8_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
