#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_FDKIFGMEJEL_OFFSET UNITYSDK_OFFSET(0x1AD5A120)
#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP_RUN_OFFSET UNITYSDK_OFFSET(0x1AD59EF0)
#define MOLEMOLE_MONOSUMMEREVENTSTARTTIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD5A1B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSummerEventStartTip_TypeDefinitionIndex = 51556;

	class MonoSummerEventStartTip : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* go; // 0x18
		::UnityEngine::Transform* start; // 0x20
		::UnityEngine::Animation* root; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP__CTOR_OFFSET))(this);
		}

		::System::Void Run(::System::Action* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_RUN_OFFSET))(this, FBOBPCBMJCP);
		}

		::System::Collections::IEnumerator* FDKIFGMEJEL(::System::Action* FBOBPCBMJCP)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMEREVENTSTARTTIP_FDKIFGMEJEL_OFFSET))(this, FBOBPCBMJCP);
		}
	};
}
