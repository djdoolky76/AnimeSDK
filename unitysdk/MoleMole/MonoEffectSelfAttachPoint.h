#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectSerializedPluginBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOEFFECTSELFATTACHPOINT_SETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1AD50610)
#define MOLEMOLE_MONOEFFECTSELFATTACHPOINT_TRYGETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1AD504F0)
#define MOLEMOLE_MONOEFFECTSELFATTACHPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD50860)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectSelfAttachPoint_TypeDefinitionIndex = 71592;

	class MonoEffectSelfAttachPoint : public ::MoleMole::MonoEffectSerializedPluginBase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* SelfAttachPoint; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSELFATTACHPOINT__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetAttachPoint(::System::String* NEMKIJAJPDC, ::UnityEngine::Transform*& CBDMOGKMJNH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSELFATTACHPOINT_TRYGETATTACHPOINT_OFFSET))(this, NEMKIJAJPDC, CBDMOGKMJNH);
		}

		::System::Boolean SetAttachPoint(::System::String* NEMKIJAJPDC, ::UnityEngine::Transform* CBDMOGKMJNH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSELFATTACHPOINT_SETATTACHPOINT_OFFSET))(this, NEMKIJAJPDC, CBDMOGKMJNH);
		}
	};
}
