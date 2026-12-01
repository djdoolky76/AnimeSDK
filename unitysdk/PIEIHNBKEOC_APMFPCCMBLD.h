#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PIEIHNBKEOC_APMFPCCMBLD__CTOR_OFFSET UNITYSDK_OFFSET(0x14C973E0)

inline static constexpr unsigned int PIEIHNBKEOC_APMFPCCMBLD_TypeDefinitionIndex = 62158;

class PIEIHNBKEOC_APMFPCCMBLD : public ::System::Object
{
public:
	::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* KHLNGDMKIPN; // 0x18
	::UnityEngine::Transform* IHLDAGIKMKN; // 0x20
	::System::Boolean JAAAFPCLMIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_APMFPCCMBLD__CTOR_OFFSET))(this);
	}
};
