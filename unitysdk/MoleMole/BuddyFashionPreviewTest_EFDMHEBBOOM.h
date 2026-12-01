#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_BUDDYFASHIONPREVIEWTEST_EFDMHEBBOOM_DMECGECGKLL_OFFSET UNITYSDK_OFFSET(0x1AAF0530)
#define MOLEMOLE_BUDDYFASHIONPREVIEWTEST_EFDMHEBBOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF0520)

namespace MoleMole
{
	inline static constexpr unsigned int BuddyFashionPreviewTest_EFDMHEBBOOM_TypeDefinitionIndex = 83319;

	class BuddyFashionPreviewTest_EFDMHEBBOOM : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* KHLNGDMKIPN; // 0x10
		::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>* FBOBPCBMJCP; // 0x18
		::System::Int32 IADADLNAIFO; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BUDDYFASHIONPREVIEWTEST_EFDMHEBBOOM__CTOR_OFFSET))(this);
		}

		::System::Void DMECGECGKLL(::Foundation::AssetPath BCOBOOFFBFO, ::UnityEngine::GameObject* FANKJIKKAJJ)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_BUDDYFASHIONPREVIEWTEST_EFDMHEBBOOM_DMECGECGKLL_OFFSET))(this, BCOBOOFFBFO, FANKJIKKAJJ);
		}
	};
}
