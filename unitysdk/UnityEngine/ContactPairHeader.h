#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/CollisionPairHeaderFlags.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/ContactPair.h"

namespace UnityEngine { class Component; }

#define UNITYENGINE_CONTACTPAIRHEADER_GETCONTACTPAIR_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D8490)
#define UNITYENGINE_CONTACTPAIRHEADER_GETCONTACTPAIR_OFFSET UNITYSDK_OFFSET(0x150D6DD0)
#define UNITYENGINE_CONTACTPAIRHEADER_GET_BODY_OFFSET UNITYSDK_OFFSET(0x150D6E50)
#define UNITYENGINE_CONTACTPAIRHEADER_GET_HASREMOVEDBODY_OFFSET UNITYSDK_OFFSET(0x150D6DC0)
#define UNITYENGINE_CONTACTPAIRHEADER_GET_OTHERBODY_OFFSET UNITYSDK_OFFSET(0x150D6E80)

namespace UnityEngine
{
	inline static constexpr unsigned int ContactPairHeader_TypeDefinitionIndex = 60434;

	struct alignas(4) ContactPairHeader
	{
		::System::Int32 m_BodyID; // 0x10
		::System::Int32 m_OtherBodyID; // 0x14
		::System::IntPtr m_StartPtr; // 0x18
		::System::UInt32 m_NbPairs; // 0x20
		::UnityEngine::CollisionPairHeaderFlags m_Flags; // 0x24
		::UnityEngine::Vector3 m_RelativeVelocity; // 0x28

		::UnityEngine::Component* get_Body()
		{
			return ((::UnityEngine::Component*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIRHEADER_GET_BODY_OFFSET))(this);
		}

		::System::Boolean get_HasRemovedBody()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIRHEADER_GET_HASREMOVEDBODY_OFFSET))(this);
		}

		::UnityEngine::ContactPair& GetContactPair(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::ContactPair&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIRHEADER_GETCONTACTPAIR_OFFSET))(this, A49D34EC4D431153);
		}

		::PVOID GetContactPair_Internal(::System::Int32 A49D34EC4D431153)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIRHEADER_GETCONTACTPAIR_INTERNAL_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Component* get_OtherBody()
		{
			return ((::UnityEngine::Component*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIRHEADER_GET_OTHERBODY_OFFSET))(this);
		}
	};
}
