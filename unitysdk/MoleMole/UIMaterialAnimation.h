#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class MatAnimationData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine::UI { class MaskableGraphic; }

#define MOLEMOLE_UIMATERIALANIMATION_BHFMNCHLOHB_OFFSET UNITYSDK_OFFSET(0x1A65D670)
#define MOLEMOLE_UIMATERIALANIMATION_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1A65D180)
#define MOLEMOLE_UIMATERIALANIMATION_CEPENPFPHAL_OFFSET UNITYSDK_OFFSET(0x1A65DA60)
#define MOLEMOLE_UIMATERIALANIMATION_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x1A65DCA0)
#define MOLEMOLE_UIMATERIALANIMATION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1A65D770)
#define MOLEMOLE_UIMATERIALANIMATION_OHDHAGMCHNF_OFFSET UNITYSDK_OFFSET(0x1A65E0D0)
#define MOLEMOLE_UIMATERIALANIMATION_PLAYDEFAULTBYLOADMATERIAL_OFFSET UNITYSDK_OFFSET(0x1A65CD60)
#define MOLEMOLE_UIMATERIALANIMATION_PLAYUIMATANIBYLOAD_OFFSET UNITYSDK_OFFSET(0x1A65CDD0)
#define MOLEMOLE_UIMATERIALANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1A65DF90)

namespace MoleMole
{
	inline static constexpr unsigned int UIMaterialAnimation_TypeDefinitionIndex = 65432;

	class UIMaterialAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::MatAnimationData*>* Property; // 0x18
		::System::Collections::Generic::List_1<::MoleMole::MatAnimationData*>* ApplyProperty; // 0x20
		::System::String* animationName; // 0x28
		::UnityEngine::UI::MaskableGraphic* FIADLGGMEHJ; // 0x30
		::UnityEngine::Material* COPBKMJACBB; // 0x38
		::Foundation::AssetRequestHandle ONDIEGODLLL; // 0x40
		::UnityEngine::MeshRenderer* HNOKFPNBOJB; // 0x60
		::UnityEngine::MaterialPropertyBlock* LKANMMKJKMI; // 0x68
		::UnityEngine::Animation* CCNOBFCCIAP; // 0x70
		::System::Boolean BBIMDEKEAFJ; // 0x78
		::System::Byte _padding0[0x3];
		::System::Single CLFAFBNNGCP; // 0x7C
		::System::Single JLIDJMAAGFB; // 0x80
		::System::Byte _padding1[0x4];
		::UnityEngine::Material* AENMEGLCFBJ; // 0x88
		::UnityEngine::Color OJHKHHAHMEE; // 0x90
		::System::Boolean PANPNNLKNIF; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION__CTOR_OFFSET))(this);
		}

		::System::Single PlayDefaultByLoadMaterial(::System::String* PNMFOKAHPHG)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_PLAYDEFAULTBYLOADMATERIAL_OFFSET))(this, PNMFOKAHPHG);
		}

		::System::Single PlayUIMatAniByLoad(::System::String* IPCFIBPOFFH, ::System::String* JLODBBEGMOL)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_PLAYUIMATANIBYLOAD_OFFSET))(this, IPCFIBPOFFH, JLODBBEGMOL);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_LATEUPDATE_OFFSET))(this);
		}

		::System::Void CEPENPFPHAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_CEPENPFPHAL_OFFSET))(this);
		}

		::System::Void JKLKBHNCNBP(::System::String* NEMKIJAJPDC, ::System::String* EDLHIBBHHIK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_JKLKBHNCNBP_OFFSET))(this, NEMKIJAJPDC, EDLHIBBHHIK);
		}

		::System::Void CBKLEJCBEGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_CBKLEJCBEGL_OFFSET))(this);
		}

		::System::Void OHDHAGMCHNF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_OHDHAGMCHNF_OFFSET))(this);
		}

		::System::Void BHFMNCHLOHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMATERIALANIMATION_BHFMNCHLOHB_OFFSET))(this);
		}
	};
}
