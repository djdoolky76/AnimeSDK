#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace SmoothShakePro { class SavedShake; }
namespace SmoothShakePro { class ShakeBase; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_FORCESTOP_OFFSET UNITYSDK_OFFSET(0xD8C7D60)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_GETUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xD8C77C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8C74F0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8C7C20)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xD8C7990)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xD8C7850)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C7C30)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeManager_TypeDefinitionIndex = 60294;

	class SmoothShakeManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::SavedShake*>* savedShakes; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::SmoothShakePro::ShakeBase*>* shakeDictionary; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::String* GetUniqueName(::System::String* A18997EBA7062D3E, ::System::Collections::Generic::HashSet_1<::System::String*>* E5E38C17E4152FD8)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_GETUNIQUENAME_OFFSET))(this, A18997EBA7062D3E, E5E38C17E4152FD8);
		}

		::System::Void StopShake(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_STOPSHAKE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void StartShake(::System::String* E72BDBB74FF9E4A2, ::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_STARTSHAKE_OFFSET))(this, E72BDBB74FF9E4A2, AF64D1F72F963429);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void ForceStop(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMANAGER_FORCESTOP_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
