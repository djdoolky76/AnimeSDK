#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class Shaker; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define SMOOTHSHAKEPRO_UTILITY_EXECUTEMULTISHAKER_OFFSET UNITYSDK_OFFSET(0xD8C3C30)
#define SMOOTHSHAKEPRO_UTILITY_GETBINDING_OFFSET UNITYSDK_OFFSET(0xD8D7C40)
#define SMOOTHSHAKEPRO_UTILITY_GETPHASE_OFFSET UNITYSDK_OFFSET(0xD8CBF80)
#define SMOOTHSHAKEPRO_UTILITY_ISVALID_OFFSET UNITYSDK_OFFSET(0xD8D15B0)
#define SMOOTHSHAKEPRO_UTILITY_RANDOMVECTOR3_OFFSET UNITYSDK_OFFSET(0xD8D11F0)
#define SMOOTHSHAKEPRO_UTILITY_REMAP_OFFSET UNITYSDK_OFFSET(0xD8CB8B0)
#define SMOOTHSHAKEPRO_UTILITY_SETSHAKERLIFETIME_OFFSET UNITYSDK_OFFSET(0xD8CEBA0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int Utility_TypeDefinitionIndex = 60344;

	class Utility : public ::System::Object
	{
	public:
		static ::System::Single Remap(::System::Single F28E2215EE92E558, ::System::Single E7580363FB7E1F17, ::System::Single B5019C8F37C3AB89, ::System::Single FA2393CC1431040C, ::System::Single E3CED35C2A613571)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_UTILITY_REMAP_OFFSET))(F28E2215EE92E558, E7580363FB7E1F17, B5019C8F37C3AB89, FA2393CC1431040C, E3CED35C2A613571);
		}

		static ::System::Void SetShakerLifetime(::SmoothShakePro::Shaker* A96AB1B7151017D6, ::SmoothShakePro::TimeSettings E6DFC0A7CE096B12)
		{
			return ((::System::Void(*)(::SmoothShakePro::Shaker*, ::SmoothShakePro::TimeSettings))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_UTILITY_SETSHAKERLIFETIME_OFFSET))(A96AB1B7151017D6, E6DFC0A7CE096B12);
		}

		static ::System::Void ExecuteMultiShaker(::System::Single E3528DD04464D710, ::SmoothShakePro::Shaker* A96AB1B7151017D6, ::System::Single A65D1D066718F1A7, ::Il2CppArray<::UnityEngine::Vector3>* F67A239EAC45EEE7, ::System::Int32 A9C7618D29BF4DC0, ::System::Single F2DFB62BAB4F45EF, ::UnityEngine::Vector3 A141A71F2C4423C9)
		{
			return ((::System::Void(*)(::System::Single, ::SmoothShakePro::Shaker*, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_UTILITY_EXECUTEMULTISHAKER_OFFSET))(E3528DD04464D710, A96AB1B7151017D6, A65D1D066718F1A7, F67A239EAC45EEE7, A9C7618D29BF4DC0, F2DFB62BAB4F45EF, A141A71F2C4423C9);
		}

		static ::UnityEngine::Vector3 RandomVector3()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_UTILITY_RANDOMVECTOR3_OFFSET))();
		}

		static ::UnityEngine::Vector3 GetPhase(::SmoothShakePro::Shaker* A96AB1B7151017D6)
		{
			return ((::UnityEngine::Vector3(*)(::SmoothShakePro::Shaker*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_UTILITY_GETPHASE_OFFSET))(A96AB1B7151017D6);
		}

		static ::UnityEngine::Object* GetBinding(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_UTILITY_GETBINDING_OFFSET))(B5FB78D0DF844180);
		}

		static ::System::Boolean IsValid(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_UTILITY_ISVALID_OFFSET))(E195662459BB85EA);
		}
	};
}
