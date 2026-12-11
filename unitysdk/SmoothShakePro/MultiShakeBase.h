#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBase.h"
#include "unitysdk/SmoothShakePro/ShakerProperty.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define SMOOTHSHAKEPRO_MULTISHAKEBASE_APPLYSUM_OFFSET UNITYSDK_OFFSET(0xD8CFA60)
#define SMOOTHSHAKEPRO_MULTISHAKEBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8C8C80)
#define SMOOTHSHAKEPRO_MULTISHAKEBASE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD8CED20)
#define SMOOTHSHAKEPRO_MULTISHAKEBASE_SETSHAKERPROPERTY_1_OFFSET UNITYSDK_OFFSET(0xD8CFCE0)
#define SMOOTHSHAKEPRO_MULTISHAKEBASE_SETSHAKERPROPERTY_OFFSET UNITYSDK_OFFSET(0xD8CEDB0)
#define SMOOTHSHAKEPRO_MULTISHAKEBASE_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xD8CE1D0)
#define SMOOTHSHAKEPRO_MULTISHAKEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C8970)

namespace SmoothShakePro
{
	inline static constexpr unsigned int MultiShakeBase_TypeDefinitionIndex = 60321;

	class MultiShakeBase : public ::SmoothShakePro::ShakeBase
	{
	public:
		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* shakers; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTISHAKEBASE__CTOR_OFFSET))(this);
		}

		::System::Void StartShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTISHAKEBASE_STARTSHAKE_OFFSET))(this);
		}

		::System::Void Execute(::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12, ::System::Int32 A9C7618D29BF4DC0, ::UnityEngine::Vector3 A141A71F2C4423C9)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTISHAKEBASE_EXECUTE_OFFSET))(this, A96AB1B7151017D6, E6DFC0A7CE096B12, A9C7618D29BF4DC0, A141A71F2C4423C9);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTISHAKEBASE_AWAKE_OFFSET))(this);
		}

		::System::Void SetShakerProperty(::System::Int32 FB6711B978A81608, ::UnityEngine::Vector3 E195662459BB85EA, ::SmoothShakePro::ShakerProperty E4A14B299BA7D990, ::System::Boolean E201835F471F7F94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::SmoothShakePro::ShakerProperty, ::System::Boolean))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTISHAKEBASE_SETSHAKERPROPERTY_OFFSET))(this, FB6711B978A81608, E195662459BB85EA, E4A14B299BA7D990, E201835F471F7F94);
		}

		::System::Void ApplySum()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTISHAKEBASE_APPLYSUM_OFFSET))(this);
		}

		::System::Void SetShakerProperty_1(::System::Int32 FB6711B978A81608, ::System::Single E195662459BB85EA, ::SmoothShakePro::ShakerProperty E4A14B299BA7D990, ::System::Boolean E201835F471F7F94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::SmoothShakePro::ShakerProperty, ::System::Boolean))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTISHAKEBASE_SETSHAKERPROPERTY_1_OFFSET))(this, FB6711B978A81608, E195662459BB85EA, E4A14B299BA7D990, E201835F471F7F94);
		}
	};
}
