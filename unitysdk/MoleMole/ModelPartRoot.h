#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MODELPARTROOT_ABMMIICALEI_OFFSET UNITYSDK_OFFSET(0x17D2ED20)
#define MOLEMOLE_MODELPARTROOT_AHLINNEOMOO_OFFSET UNITYSDK_OFFSET(0x17D2F8F0)
#define MOLEMOLE_MODELPARTROOT_AWAKE_OFFSET UNITYSDK_OFFSET(0x17D2DAA0)
#define MOLEMOLE_MODELPARTROOT_BAEMCCPCMCF_OFFSET UNITYSDK_OFFSET(0x17D2ECB0)
#define MOLEMOLE_MODELPARTROOT_CHANGEPARTPATHS_OFFSET UNITYSDK_OFFSET(0x17D2E050)
#define MOLEMOLE_MODELPARTROOT_EDBHFJIPANP_OFFSET UNITYSDK_OFFSET(0x17D2FB10)
#define MOLEMOLE_MODELPARTROOT_EFDOICBLJNB_OFFSET UNITYSDK_OFFSET(0x17D2F000)
#define MOLEMOLE_MODELPARTROOT_EFMLEMNAGNN_OFFSET UNITYSDK_OFFSET(0x17D2F290)
#define MOLEMOLE_MODELPARTROOT_FGNNAFJIIEE_OFFSET UNITYSDK_OFFSET(0x17D2E2E0)
#define MOLEMOLE_MODELPARTROOT_GET_BONEDICT_OFFSET UNITYSDK_OFFSET(0x17D2DA80)
#define MOLEMOLE_MODELPARTROOT_GET_FINALPATHS_OFFSET UNITYSDK_OFFSET(0x17D2DA90)
#define MOLEMOLE_MODELPARTROOT_GODKOMOGBEI_OFFSET UNITYSDK_OFFSET(0x17D2E850)
#define MOLEMOLE_MODELPARTROOT_IABBMIJFAGB_OFFSET UNITYSDK_OFFSET(0x17D2E220)
#define MOLEMOLE_MODELPARTROOT_MJMPLBKMNDN_OFFSET UNITYSDK_OFFSET(0x17D2E5B0)
#define MOLEMOLE_MODELPARTROOT_MMBNJPAPIBG_OFFSET UNITYSDK_OFFSET(0x17D2F810)
#define MOLEMOLE_MODELPARTROOT_ODPPPNDONOE_OFFSET UNITYSDK_OFFSET(0x17D2EB30)
#define MOLEMOLE_MODELPARTROOT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17D2DFF0)
#define MOLEMOLE_MODELPARTROOT_PLEAABGOMND_OFFSET UNITYSDK_OFFSET(0x17D2E930)
#define MOLEMOLE_MODELPARTROOT__CTOR_OFFSET UNITYSDK_OFFSET(0x17D2E560)

namespace MoleMole
{
	inline static constexpr unsigned int ModelPartRoot_TypeDefinitionIndex = 49072;

	class ModelPartRoot : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* rootBone; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* FKEKIHLILIF; // 0x20
		::System::Collections::Generic::List_1<::Foundation::AssetPath>* GBHIAHGNOMD; // 0x28
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* FIAJCKLDAKB; // 0x30
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* EGOAIJEFACE; // 0x38
		::System::Boolean OOIPNLJAAHN; // 0x40
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>*>* EMLMEKGFMMK; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* get_BoneDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_GET_BONEDICT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Foundation::AssetPath>* get_FinalPaths()
		{
			return ((::System::Collections::Generic::List_1<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_GET_FINALPATHS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_ONDESTROY_OFFSET))(this);
		}

		::System::Void ChangePartPaths(::System::Collections::Generic::List_1<::Foundation::AssetPath>* NODLNCNMJKP, ::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>* FBOBPCBMJCP, ::System::Boolean CGPLGGDOKPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_CHANGEPARTPATHS_OFFSET))(this, NODLNCNMJKP, FBOBPCBMJCP, CGPLGGDOKPK);
		}

		::System::Void MJMPLBKMNDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_MJMPLBKMNDN_OFFSET))(this);
		}

		::System::Void PLEAABGOMND(::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* AFEAOGAOBMJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_PLEAABGOMND_OFFSET))(this, AFEAOGAOBMJ);
		}

		::System::Void FGNNAFJIIEE(::System::Boolean CGPLGGDOKPK, ::System::Int32 HNPAMPBCMKC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_FGNNAFJIIEE_OFFSET))(this, CGPLGGDOKPK, HNPAMPBCMKC);
		}

		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* MMBNJPAPIBG()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_MMBNJPAPIBG_OFFSET))(this);
		}

		::System::Void EFMLEMNAGNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_EFMLEMNAGNN_OFFSET))(this);
		}

		::System::Void AHLINNEOMOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_AHLINNEOMOO_OFFSET))(this);
		}

		::System::Void ODPPPNDONOE(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* JEPOOIFOLPK)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_ODPPPNDONOE_OFFSET))(this, GFHIGMFALEB, JEPOOIFOLPK);
		}

		::System::Void ABMMIICALEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_ABMMIICALEI_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* GODKOMOGBEI()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_GODKOMOGBEI_OFFSET))(this);
		}

		::System::Void EDBHFJIPANP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_EDBHFJIPANP_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Foundation::AssetPath>* EFDOICBLJNB()
		{
			return ((::System::Collections::Generic::List_1<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_EFDOICBLJNB_OFFSET))(this);
		}

		::System::Void BAEMCCPCMCF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_BAEMCCPCMCF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>*>* IABBMIJFAGB()
		{
			return ((::System::Collections::Generic::List_1<::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELPARTROOT_IABBMIJFAGB_OFFSET))(this);
		}
	};
}
