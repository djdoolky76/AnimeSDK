#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectSize.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Config { class EtherEyesInteractableVariationConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_AIFACHNGGDL_OFFSET UNITYSDK_OFFSET(0x16E42BE0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_AOJFHCBBCOH_OFFSET UNITYSDK_OFFSET(0x16E42C70)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_BCBHKDFADHH_OFFSET UNITYSDK_OFFSET(0x16E3FF00)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_CLOSEVISION_OFFSET UNITYSDK_OFFSET(0x16E41600)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_EBONMFANBGJ_OFFSET UNITYSDK_OFFSET(0x16E42C40)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_FLBMCCNKBME_OFFSET UNITYSDK_OFFSET(0x16E42CA0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_FOGPMPFDPLG_OFFSET UNITYSDK_OFFSET(0x16E40AB0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_FPLDLJDFIBE_OFFSET UNITYSDK_OFFSET(0x16E42D00)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_IFHILJIAJBK_OFFSET UNITYSDK_OFFSET(0x16E42D30)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x16E41D60)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_JOHNINFFMAO_OFFSET UNITYSDK_OFFSET(0x16E42B80)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_KCGBGNGIHPE_OFFSET UNITYSDK_OFFSET(0x16E42C10)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_LGEBHCIPFCJ_OFFSET UNITYSDK_OFFSET(0x16E42BB0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_MKJKHODKOLB_OFFSET UNITYSDK_OFFSET(0x16E41DB0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_NDEMMIKJODB_OFFSET UNITYSDK_OFFSET(0x16E40E20)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E41190)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16E40A60)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16E3FEB0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_OPENVISION_OFFSET UNITYSDK_OFFSET(0x16E411E0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_PLIJLFKHPHB_OFFSET UNITYSDK_OFFSET(0x16E42CD0)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER_TRIGGERINTERACT_OFFSET UNITYSDK_OFFSET(0x16E41A30)
#define MOLEMOLE_ETHEREYEINTERACTABLERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E42930)

namespace MoleMole
{
	inline static constexpr unsigned int EtherEyeInteractableRenderer_TypeDefinitionIndex = 65187;

	class EtherEyeInteractableRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Material** StaticGet_PNJFBCPIGDM()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(EtherEyeInteractableRenderer_TypeDefinitionIndex)->GetStaticField(0x55080);
		}
		static ::UnityEngine::Material** StaticGet_CMLGKOHNOJE()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(EtherEyeInteractableRenderer_TypeDefinitionIndex)->GetStaticField(0x55088);
		}
		static ::Foundation::AssetRequestHandle* StaticGet_EIFGHJEHFOG()
		{
			return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(EtherEyeInteractableRenderer_TypeDefinitionIndex)->GetStaticField(0x55090);
		}
		static ::Foundation::AssetRequestHandle* StaticGet_GOPAJPALEOK()
		{
			return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(EtherEyeInteractableRenderer_TypeDefinitionIndex)->GetStaticField(0x550B0);
		}
		// static const ::System::String* NKIOEOEEBLF; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* SurfaceObject; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* CMDPOBFNGFM; // 0x28
		::UnityEngine::Material* tempMat; // 0x30
		::UnityEngine::Material* SurfaceTempMat; // 0x38
		::System::Single DOHCCKAHKIO; // 0x40
		::System::Single FPCOAPKCNNP; // 0x44
		::System::Single openTransitionTime; // 0x48
		::System::Single closeTransitionTime; // 0x4C
		::System::Single triggerTransitionTime; // 0x50
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* openCurve; // 0x58
		::UnityEngine::AnimationCurve* closeCurve; // 0x60
		::UnityEngine::AnimationCurve* triggerCurve; // 0x68
		::MoleMole::Config::EtherEyesObjectSize testObjectSize; // 0x70
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EtherEyesObjectSize, ::MoleMole::Config::EtherEyesInteractableVariationConfig*>* KCAFMFFOIBP; // 0x78
		::System::Int32 EIBOGENDKCK; // 0x80
		::System::Int32 PEFGJEPOCIN; // 0x84
		::System::Int32 IGLODALAKOL; // 0x88
		::System::Int32 EBFJOMFPAOB; // 0x8C
		::System::Int32 MIBAPMFKGIB; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OpenVision()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_OPENVISION_OFFSET))(this);
		}

		::System::Void CloseVision()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_CLOSEVISION_OFFSET))(this);
		}

		::System::Void TriggerInteract(::System::Boolean PJHHMOLGOKA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_TRIGGERINTERACT_OFFSET))(this, PJHHMOLGOKA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_INITIALIZE_OFFSET))(this);
		}

		::System::Void JOHNINFFMAO(::System::Single CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_JOHNINFFMAO_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Single LGEBHCIPFCJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_LGEBHCIPFCJ_OFFSET))(this);
		}

		::System::Single AIFACHNGGDL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_AIFACHNGGDL_OFFSET))(this);
		}

		::System::Void BCBHKDFADHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_BCBHKDFADHH_OFFSET))(this);
		}

		::System::Void KCGBGNGIHPE(::System::Single CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_KCGBGNGIHPE_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Single EBONMFANBGJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_EBONMFANBGJ_OFFSET))(this);
		}

		::System::Void MKJKHODKOLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_MKJKHODKOLB_OFFSET))(this);
		}

		::System::Void AOJFHCBBCOH(::System::Single CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_AOJFHCBBCOH_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Void FOGPMPFDPLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_FOGPMPFDPLG_OFFSET))(this);
		}

		::System::Void NDEMMIKJODB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_NDEMMIKJODB_OFFSET))(this);
		}

		::System::Void FLBMCCNKBME(::System::Single CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_FLBMCCNKBME_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Single PLIJLFKHPHB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_PLIJLFKHPHB_OFFSET))(this);
		}

		::System::Void FPLDLJDFIBE(::System::Single CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_FPLDLJDFIBE_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Single IFHILJIAJBK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYEINTERACTABLERENDERER_IFHILJIAJBK_OFFSET))(this);
		}
	};
}
