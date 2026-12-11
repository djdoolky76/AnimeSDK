#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define COMMON_UTILS_LAZYHZ_GETBEAT_OFFSET UNITYSDK_OFFSET(0xA9BD2E0)
#define COMMON_UTILS_LAZYHZ_GET_EVERYHALFSECOND_OFFSET UNITYSDK_OFFSET(0xA9BD4C0)
#define COMMON_UTILS_LAZYHZ_GET_EVERYOTHERSECOND_OFFSET UNITYSDK_OFFSET(0xA9BD510)
#define COMMON_UTILS_LAZYHZ_GET_EVERYQUARTERSECOND_OFFSET UNITYSDK_OFFSET(0xA9BD560)
#define COMMON_UTILS_LAZYHZ_GET_EVERYSECOND_OFFSET UNITYSDK_OFFSET(0xA9BD650)
#define COMMON_UTILS_LAZYHZ_GET_HZ16_OFFSET UNITYSDK_OFFSET(0xA9BD6A0)
#define COMMON_UTILS_LAZYHZ_GET_HZ1_OFFSET UNITYSDK_OFFSET(0xA9BD420)
#define COMMON_UTILS_LAZYHZ_GET_HZ2_OFFSET UNITYSDK_OFFSET(0xA9BD600)
#define COMMON_UTILS_LAZYHZ_GET_HZ32_OFFSET UNITYSDK_OFFSET(0xA9BD5B0)
#define COMMON_UTILS_LAZYHZ_GET_HZ4_OFFSET UNITYSDK_OFFSET(0xA9BD470)
#define COMMON_UTILS_LAZYHZ_GET_HZ8_OFFSET UNITYSDK_OFFSET(0xA9BD240)
#define COMMON_UTILS_LAZYHZ_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xA9BD290)
#define COMMON_UTILS_LAZYHZ__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BD6F0)

namespace Common::Utils
{
	inline static constexpr unsigned int LazyHZ_TypeDefinitionIndex = 442;

	class LazyHZ : public ::System::Object
	{
	public:
		static ::Common::Utils::LazyHZ** StaticGet__instance()
		{
			return (::Common::Utils::LazyHZ**)Il2CppClass::FromTypeDefinitionIndex(LazyHZ_TypeDefinitionIndex)->GetStaticField(0xAD10, 2);
		}
		::System::Single offset; // 0x10

		::System::Void _ctor(::System::Single A6192ED9E9F362A3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ__CTOR_OFFSET))(this, A6192ED9E9F362A3);
		}

		static ::System::Boolean get_hz8()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_HZ8_OFFSET))();
		}

		static ::System::Boolean get_hz1()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_HZ1_OFFSET))();
		}

		static ::System::Boolean get_hz4()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_HZ4_OFFSET))();
		}

		::System::Boolean GetBeat(::System::Single F29D4AD88FC07C80)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GETBEAT_OFFSET))(this, F29D4AD88FC07C80);
		}

		static ::System::Boolean get_everyHalfSecond()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_EVERYHALFSECOND_OFFSET))();
		}

		static ::System::Boolean get_everyOtherSecond()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_EVERYOTHERSECOND_OFFSET))();
		}

		static ::System::Boolean get_everyQuarterSecond()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_EVERYQUARTERSECOND_OFFSET))();
		}

		static ::System::Boolean get_hz32()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_HZ32_OFFSET))();
		}

		static ::System::Boolean get_hz2()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_HZ2_OFFSET))();
		}

		static ::System::Boolean get_everySecond()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_EVERYSECOND_OFFSET))();
		}

		static ::System::Boolean get_hz16()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_HZ16_OFFSET))();
		}

		static ::Common::Utils::LazyHZ* get_Instance()
		{
			return ((::Common::Utils::LazyHZ*(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_LAZYHZ_GET_INSTANCE_OFFSET))();
		}
	};
}
