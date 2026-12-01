#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFMNCHLCHOC.h"
#include "unitysdk/Sirenix/OdinInspector/SerializedScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_SIMPLEGAMEPLAYTAGSPACE__CTOR_OFFSET UNITYSDK_OFFSET(0x14814A90)

namespace MoleMole
{
	inline static constexpr unsigned int SimpleGameplayTagSpace_TypeDefinitionIndex = 87696;

	class SimpleGameplayTagSpace : public ::Sirenix::OdinInspector::SerializedScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::IFMNCHLCHOC>* SimpleGameplayTagRowRefMap; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SIMPLEGAMEPLAYTAGSPACE__CTOR_OFFSET))(this);
		}
	};
}
