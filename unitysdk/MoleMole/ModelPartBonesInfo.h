#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MODELPARTBONESINFO_ANIMATORREBIND_OFFSET UNITYSDK_OFFSET(0x13D1CC50)
#define MOLEMOLE_MODELPARTBONESINFO_BMCJFNKEGMK_OFFSET UNITYSDK_OFFSET(0x13D1CA10)
#define MOLEMOLE_MODELPARTBONESINFO_EXPORTSKINNEDMESHRENDERERBONESINFO_OFFSET UNITYSDK_OFFSET(0x13D1BB70)
#define MOLEMOLE_MODELPARTBONESINFO_REBINDBONES_1_OFFSET UNITYSDK_OFFSET(0x13D1C530)
#define MOLEMOLE_MODELPARTBONESINFO_REBINDBONES_OFFSET UNITYSDK_OFFSET(0x13D1C030)
#define MOLEMOLE_MODELPARTBONESINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x13D1CE30)

namespace MoleMole
{
	inline static constexpr unsigned int ModelPartBonesInfo_TypeDefinitionIndex = 58809;

	class ModelPartBonesInfo : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* rootBoneName; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* boneNames; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTBONESINFO__CTOR_OFFSET))(this);
		}

		::System::Void ExportSkinnedMeshRendererBonesInfo(::UnityEngine::SkinnedMeshRenderer* JEPOOIFOLPK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTBONESINFO_EXPORTSKINNEDMESHRENDERERBONESINFO_OFFSET))(this, JEPOOIFOLPK);
		}

		::System::Void RebindBones(::UnityEngine::SkinnedMeshRenderer* JEPOOIFOLPK, ::UnityEngine::Transform* KMPIEGKKKJP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTBONESINFO_REBINDBONES_OFFSET))(this, JEPOOIFOLPK, KMPIEGKKKJP);
		}

		::System::Void RebindBones_1(::UnityEngine::SkinnedMeshRenderer* JEPOOIFOLPK, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* AHPENEACPNB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTBONESINFO_REBINDBONES_1_OFFSET))(this, JEPOOIFOLPK, AHPENEACPNB);
		}

		::System::Void AnimatorRebind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTBONESINFO_ANIMATORREBIND_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Transform*>* BMCJFNKEGMK(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* AHPENEACPNB, ::System::Collections::Generic::List_1<::System::String*>* PCJCCGCNPEH)
		{
			return ((::Il2CppArray<::UnityEngine::Transform*>*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTBONESINFO_BMCJFNKEGMK_OFFSET))(this, AHPENEACPNB, PCJCCGCNPEH);
		}
	};
}
