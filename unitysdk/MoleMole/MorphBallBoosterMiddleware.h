#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/Sirenix/OdinInspector/SerializedMonoBehaviour.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JHCCFLNEADB;
class JNFOGPKCBBE;
class PENEBNLLDGI;
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_BOOST_OFFSET UNITYSDK_OFFSET(0x151451E0)
#define MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_CAPTURE_OFFSET UNITYSDK_OFFSET(0x151445E0)
#define MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_GET_BOOSTFORWARD_OFFSET UNITYSDK_OFFSET(0x15144030)
#define MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_GET_BOOSTSPEED_OFFSET UNITYSDK_OFFSET(0x15144190)
#define MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_RELEASE_OFFSET UNITYSDK_OFFSET(0x151441A0)
#define MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE__CTOR_OFFSET UNITYSDK_OFFSET(0x15145D20)

namespace MoleMole
{
	inline static constexpr unsigned int MorphBallBoosterMiddleware_TypeDefinitionIndex = 67110;

	class MorphBallBoosterMiddleware : public ::Sirenix::OdinInspector::SerializedMonoBehaviour
	{
	public:
		::UnityEngine::Transform* _boost; // 0x58
		::System::Single _boostSpeed; // 0x60
		::System::Byte _padding0[0x4];
		::MoleMole::EntityHandle _captured; // 0x68
		::JNFOGPKCBBE* _envForceConfig; // 0x78
		::PENEBNLLDGI* _controlForceControl; // 0x80
		::JHCCFLNEADB* _setPositionAndForwardControl; // 0x88
		::System::UInt32 _capturedFrameCount; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_BoostForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_GET_BOOSTFORWARD_OFFSET))(this);
		}

		::System::Single get_BoostSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_GET_BOOSTSPEED_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_RELEASE_OFFSET))(this);
		}

		::System::Void Capture(::MoleMole::EntityHandle target)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_CAPTURE_OFFSET))(this, target);
		}

		::System::Void Boost(::System::Nullable_1<::UnityEngine::Vector3> overrideDir, ::System::Nullable_1<::System::Single> overrideSpeed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MORPHBALLBOOSTERMIDDLEWARE_BOOST_OFFSET))(this, overrideDir, overrideSpeed);
		}
	};
}
