#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG { class MiniPlanetDIYEditHandler; }

#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_F626F09D838D531E_A2023D053A812FE0_OFFSET UNITYSDK_OFFSET(0xA261550)
#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_F626F09D838D531E__CTOR_OFFSET UNITYSDK_OFFSET(0xA25FA30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYEditHandler_F626F09D838D531E_TypeDefinitionIndex = 24304;

	class MiniPlanetDIYEditHandler_F626F09D838D531E : public ::System::Object
	{
	public:
		::System::Action* EF174816267C8F35; // 0x10
		::miHoYo::HYG::MiniPlanetDIYEditHandler* BC616BB28EA26010; // 0x18
		::System::UInt32 A2763A3329B477E6; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_F626F09D838D531E__CTOR_OFFSET))(this);
		}

		::System::Void A2023D053A812FE0(::System::Collections::Generic::IReadOnlyList_1<::Il2CppArray<::System::Byte>*>* AA8D0BD77C6F2136)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_F626F09D838D531E_A2023D053A812FE0_OFFSET))(this, AA8D0BD77C6F2136);
		}
	};
}
