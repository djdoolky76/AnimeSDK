#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define PIEIHNBKEOC_DDLMKHLDOMN_KCFAJPONDFN_OFFSET UNITYSDK_OFFSET(0x14A8DF80)
#define PIEIHNBKEOC_DDLMKHLDOMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8DF70)

inline static constexpr unsigned int PIEIHNBKEOC_DDLMKHLDOMN_TypeDefinitionIndex = 62156;

class PIEIHNBKEOC_DDLMKHLDOMN : public ::System::Object
{
public:
	::System::Action_1<::System::Collections::Generic::List_1<::Foundation::AssetPath>*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_DDLMKHLDOMN__CTOR_OFFSET))(this);
	}

	::System::Void KCFAJPONDFN(::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* CPEMLBKIEHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_DDLMKHLDOMN_KCFAJPONDFN_OFFSET))(this, CPEMLBKIEHO);
	}
};
