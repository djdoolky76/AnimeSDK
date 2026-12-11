#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SendNpcGiftReason.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC836C70)
#define MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL_SUBMITGIFTCHECKBYITEMGUID_OFFSET UNITYSDK_OFFSET(0xC836DD0)
#define MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL_UNBOXGIFTITEM_OFFSET UNITYSDK_OFFSET(0xC836AD0)
#define MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC836DC0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsSendGiftModuleUtil_TypeDefinitionIndex = 14487;

	class CsSendGiftModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void UnboxGiftItem(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 F22A32D352CEE68A, ::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::Proto::SendNpcGiftReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt64, ::System::Action_1<::System::Boolean>*, ::Proto::SendNpcGiftReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL_UNBOXGIFTITEM_OFFSET))(B5E838D11F7E6DA5, F22A32D352CEE68A, B3D271288425E9AB, ABF0A19B81CAB3C5);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void SubmitGiftCheckByItemGuid(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 F22A32D352CEE68A, ::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::Proto::SendNpcGiftReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt64, ::System::Action_1<::System::Boolean>*, ::Proto::SendNpcGiftReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSENDGIFTMODULEUTIL_SUBMITGIFTCHECKBYITEMGUID_OFFSET))(B5E838D11F7E6DA5, F22A32D352CEE68A, B3D271288425E9AB, ABF0A19B81CAB3C5);
		}
	};
}
