#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOOVERRIDABLEATTACHPOINTS__CTOR_OFFSET UNITYSDK_OFFSET(0x153141B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoOverridableAttachPoints_TypeDefinitionIndex = 76125;

	class MonoOverridableAttachPoints : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* overridableAttachPoints; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOOVERRIDABLEATTACHPOINTS__CTOR_OFFSET))(this);
		}
	};
}
