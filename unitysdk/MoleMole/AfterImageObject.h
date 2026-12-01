#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class BBGBBECMGGA;
class NPMDJLIFFLE;
namespace MoleMole { class AfterImage; }
namespace MoleMole { class FollowAnimator; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_AFTERIMAGEOBJECT_AWAKE_OFFSET UNITYSDK_OFFSET(0x13DF88A0)
#define MOLEMOLE_AFTERIMAGEOBJECT_BEGINBLURSHADOW_OFFSET UNITYSDK_OFFSET(0x13DF8930)
#define MOLEMOLE_AFTERIMAGEOBJECT_BGMBOKDNELO_OFFSET UNITYSDK_OFFSET(0x13DF8B60)
#define MOLEMOLE_AFTERIMAGEOBJECT_HDAGFKBJCCM_OFFSET UNITYSDK_OFFSET(0x13DF95B0)
#define MOLEMOLE_AFTERIMAGEOBJECT_IFNCJMKABLM_OFFSET UNITYSDK_OFFSET(0x13DF9530)
#define MOLEMOLE_AFTERIMAGEOBJECT_ILBGGPHDOFL_OFFSET UNITYSDK_OFFSET(0x13DF9290)
#define MOLEMOLE_AFTERIMAGEOBJECT_JGOHHKELJKM_OFFSET UNITYSDK_OFFSET(0x13DF90D0)
#define MOLEMOLE_AFTERIMAGEOBJECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13DF92E0)
#define MOLEMOLE_AFTERIMAGEOBJECT_STOPBLURSHADOW_OFFSET UNITYSDK_OFFSET(0x13DF8FB0)
#define MOLEMOLE_AFTERIMAGEOBJECT_UPDATE_OFFSET UNITYSDK_OFFSET(0x13DF91A0)
#define MOLEMOLE_AFTERIMAGEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF94E0)

namespace MoleMole
{
	inline static constexpr unsigned int AfterImageObject_TypeDefinitionIndex = 63006;

	class AfterImageObject : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* prefabPath; // 0x18
		::UnityEngine::Transform* TargetRoot; // 0x20
		::System::Boolean use2ndFixedMaterial; // 0x28
		::System::Byte _padding0[0x7];
		::MoleMole::AfterImage* KBAOGAIOOKN; // 0x30
		::MoleMole::FollowAnimator* GBMEMHPIFBH; // 0x38
		::System::Boolean UseLowPrefab; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::GameObject* BEMEILFCOHB; // 0x48
		::System::Boolean NMCDLPAPCMJ; // 0x50
		::System::Boolean CBALEFIDMLM; // 0x51
		::System::Byte _padding2[0x6];
		::NPMDJLIFFLE* OLMKFIMMCAG; // 0x58
		::BBGBBECMGGA* AIBKIDNJCMB; // 0x60
		::System::Boolean HNPCBNNFPBA; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_AWAKE_OFFSET))(this);
		}

		::System::Void BeginBlurShadow(::System::Int32 HLOPCFBLMNO, ::System::Single LIGGANFFGAH, ::System::Single ICOIMFILHCH, ::NPMDJLIFFLE* GKLLGGAELNG, ::System::Boolean HEDJMIGPACK, ::System::Boolean LAOEFHCDPEE, ::System::Single HNADDAHLIFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::NPMDJLIFFLE*, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_BEGINBLURSHADOW_OFFSET))(this, HLOPCFBLMNO, LIGGANFFGAH, ICOIMFILHCH, GKLLGGAELNG, HEDJMIGPACK, LAOEFHCDPEE, HNADDAHLIFJ);
		}

		::System::Void StopBlurShadow(::System::Boolean LAOEFHCDPEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_STOPBLURSHADOW_OFFSET))(this, LAOEFHCDPEE);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_ONDESTROY_OFFSET))(this);
		}

		::System::Void IFNCJMKABLM(::System::Boolean EPCJKBCFBCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_IFNCJMKABLM_OFFSET))(this, EPCJKBCFBCL);
		}

		::System::Void ILBGGPHDOFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_ILBGGPHDOFL_OFFSET))(this);
		}

		::System::Void BGMBOKDNELO(::System::Int32 HLOPCFBLMNO, ::System::Single LIGGANFFGAH, ::System::Single ICOIMFILHCH, ::NPMDJLIFFLE* GKLLGGAELNG, ::System::Boolean HEDJMIGPACK, ::System::Single HNADDAHLIFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::NPMDJLIFFLE*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_BGMBOKDNELO_OFFSET))(this, HLOPCFBLMNO, LIGGANFFGAH, ICOIMFILHCH, GKLLGGAELNG, HEDJMIGPACK, HNADDAHLIFJ);
		}

		::System::Void HDAGFKBJCCM(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_HDAGFKBJCCM_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Void JGOHHKELJKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AFTERIMAGEOBJECT_JGOHHKELJKM_OFFSET))(this);
		}
	};
}
