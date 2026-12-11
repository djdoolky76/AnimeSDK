#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A2EC2EB0B7D7C2F8;
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B9112A33EF861DAC_E5CE06FED6F3EABD_OFFSET UNITYSDK_OFFSET(0xB045A40)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B9112A33EF861DAC_F6309724E14A94D7_OFFSET UNITYSDK_OFFSET(0xB045A70)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B9112A33EF861DAC__CTOR_OFFSET UNITYSDK_OFFSET(0xB045450)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugResDownload_B9112A33EF861DAC_TypeDefinitionIndex = 6005;

	class DebugResDownload_B9112A33EF861DAC : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* E4EF901EABC0F5F1; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B9112A33EF861DAC__CTOR_OFFSET))(this);
		}

		::System::Void E5CE06FED6F3EABD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B9112A33EF861DAC_E5CE06FED6F3EABD_OFFSET))(this);
		}

		::System::Void F6309724E14A94D7(::A2EC2EB0B7D7C2F8* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::A2EC2EB0B7D7C2F8*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B9112A33EF861DAC_F6309724E14A94D7_OFFSET))(this, E0E1EC7099D70548);
		}
	};
}
