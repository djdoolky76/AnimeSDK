#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole { class ModelPartRoot; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MODELPARTROOT_GBKKJCMKLMD_EBAOADJMKGG_OFFSET UNITYSDK_OFFSET(0x1AD48FE0)
#define MOLEMOLE_MODELPARTROOT_GBKKJCMKLMD_LADFBANIAGD_OFFSET UNITYSDK_OFFSET(0x1AD496D0)
#define MOLEMOLE_MODELPARTROOT_GBKKJCMKLMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD48FD0)

namespace MoleMole
{
	inline static constexpr unsigned int ModelPartRoot_GBKKJCMKLMD_TypeDefinitionIndex = 49073;

	class ModelPartRoot_GBKKJCMKLMD : public ::System::Object
	{
	public:
		::MoleMole::ModelPartRoot* FNBOEMNMCMG; // 0x10
		::System::Action* DKNPACKFMGM; // 0x18
		::System::Boolean CGPLGGDOKPK; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 HNPAMPBCMKC; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_GBKKJCMKLMD__CTOR_OFFSET))(this);
		}

		::System::Void EBAOADJMKGG(::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* NDBJFBNILHB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_GBKKJCMKLMD_EBAOADJMKGG_OFFSET))(this, NDBJFBNILHB);
		}

		::System::Void LADFBANIAGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_GBKKJCMKLMD_LADFBANIAGD_OFFSET))(this);
		}
	};
}
