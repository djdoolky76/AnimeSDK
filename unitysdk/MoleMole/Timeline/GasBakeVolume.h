#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/RenderTextureReadWrite.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/MoleMole/Timeline/GasBakeVolume_LLJKGIODNBF.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Cubemap; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_BAKEEXISTINGVOLUME_OFFSET UNITYSDK_OFFSET(0x1C48BC00)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_BAKEVOLUME_OFFSET UNITYSDK_OFFSET(0x1C48A3C0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_BCEDMBDGBFP_OFFSET UNITYSDK_OFFSET(0x1C488BD0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_BLURSCATTERLEVEL_OFFSET UNITYSDK_OFFSET(0x1C488F50)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_CALCULATESPOTDIRECTIONPOINTLIGHTS_OFFSET UNITYSDK_OFFSET(0x1C486C50)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_COMPOSEFINALCOLOR_OFFSET UNITYSDK_OFFSET(0x1C487690)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_COMPUTEBLURREDEMISSIONVOLUME_OFFSET UNITYSDK_OFFSET(0x1C489A70)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_COMPUTEINITIALEMISSIONVOLUME_OFFSET UNITYSDK_OFFSET(0x1C488720)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_DNOAPCNCPOD_OFFSET UNITYSDK_OFFSET(0x1C48A620)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_EGBECADMIGE_OFFSET UNITYSDK_OFFSET(0x1C4852D0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_EVALSPOTDIRECTIONPOINTLIGHTS_OFFSET UNITYSDK_OFFSET(0x1C485BC0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_GENERATEDENSITYLOD_OFFSET UNITYSDK_OFFSET(0x1C485660)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_INITKERNEL_OFFSET UNITYSDK_OFFSET(0x1C4849C0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_JMGOBCKGBKG_OFFSET UNITYSDK_OFFSET(0x1C4875A0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_KPLIMHEIKJL_OFFSET UNITYSDK_OFFSET(0x1C48BE50)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1C48CC00)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_LGGPMAGNNBI_1_OFFSET UNITYSDK_OFFSET(0x1C48C740)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_LGGPMAGNNBI_OFFSET UNITYSDK_OFFSET(0x1C48C5C0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_MHCPPJNCCBM_OFFSET UNITYSDK_OFFSET(0x1C486460)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_OGGFHBOKJMH_OFFSET UNITYSDK_OFFSET(0x1C488300)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C48C7E0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1C48C7A0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1C48C830)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_RELEASE_OFFSET UNITYSDK_OFFSET(0x1C48BEF0)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_RESET_OFFSET UNITYSDK_OFFSET(0x1C48C880)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_SETINPUTVOLUME_OFFSET UNITYSDK_OFFSET(0x1C484C90)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME_SETMATERIALTEXTURE_OFFSET UNITYSDK_OFFSET(0x1C48B450)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C48CF70)
#define MOLEMOLE_TIMELINE_GASBAKEVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x1C48CC50)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int GasBakeVolume_TypeDefinitionIndex = 78840;

	class GasBakeVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_OPAMHIJEFLK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GasBakeVolume_TypeDefinitionIndex)->GetStaticField(0x12020);
		}
		::UnityEngine::Rendering::CommandBuffer* IADDIODEJBC; // 0x18
		::UnityEngine::ComputeShader* bakeVolumeShader; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* lights; // 0x28
		::System::Boolean useDisabledLight; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 pointLightFalloff; // 0x34
		::System::Single densityScale; // 0x40
		::UnityEngine::Color smokeColor; // 0x44
		::System::Boolean smokeColorByDensity; // 0x54
		::System::Byte _padding1[0x3];
		::UnityEngine::Gradient* densityColorRamp; // 0x58
		::UnityEngine::Texture2D* HKOOFGEEIPP; // 0x60
		::UnityEngine::Vector2 densityColorMinMax; // 0x68
		::UnityEngine::Color shadowColor; // 0x70
		::System::Single shadowDensity; // 0x80
		::System::Single ambientLightScale; // 0x84
		::System::Single ambientShadowScale; // 0x88
		::System::Byte _padding2[0x4];
		::UnityEngine::Cubemap* ambientSkyBox; // 0x90
		::System::Boolean enableScatter; // 0x98
		::System::Byte _padding3[0x3];
		::System::Single scatterIntensity; // 0x9C
		::UnityEngine::Gradient* scatterColorRamp; // 0xA0
		::UnityEngine::Texture2D* HMHEAGFOAFF; // 0xA8
		::UnityEngine::Vector2 scatterRampMinMax; // 0xB0
		::System::Boolean enableScatterBlur; // 0xB8
		::System::Byte _padding4[0x3];
		::System::Int32 scatterBlurSteps; // 0xBC
		::System::Single scatterBlurFallOff; // 0xC0
		::System::Int32 scatterBlurVoxels; // 0xC4
		::System::Boolean enableScatterMask; // 0xC8
		::System::Byte _padding5[0x3];
		::System::Single scatterMaskCenter; // 0xCC
		::System::Single scatterMaskWidth; // 0xD0
		::System::Boolean enableFire; // 0xD4
		::System::Byte _padding6[0x3];
		::System::Single fireIntensity; // 0xD8
		::System::Byte _padding7[0x4];
		::UnityEngine::Gradient* fireColorRamp; // 0xE0
		::UnityEngine::Texture2D* ABCJDDINAFL; // 0xE8
		::UnityEngine::Vector2 fireRampMinMax; // 0xF0
		::System::Boolean enableFireMask; // 0xF8
		::System::Byte _padding8[0x3];
		::System::Single fireMaskCenter; // 0xFC
		::System::Single fireMaskWidth; // 0x100
		::System::Boolean smoothShade; // 0x104
		::System::Byte _padding9[0x3];
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Light*>* LCEEIKCBAON; // 0x108
		::UnityEngine::RenderTexture* GHINLLOLAKE; // 0x110
		::Il2CppArray<::UnityEngine::RenderTexture*>* CEOFJAJCMLP; // 0x118
		::UnityEngine::RenderTexture* IACGOEECLHC; // 0x120
		::UnityEngine::RenderTexture* LKGMENPKKID; // 0x128
		::Il2CppArray<::UnityEngine::RenderTexture*>* MLOLCEFOJFK; // 0x130
		::Il2CppArray<::UnityEngine::RenderTexture*>* ONEHPKHACJN; // 0x138
		::Il2CppArray<::System::Single>* AIHJFFPOCHA; // 0x140
		::Il2CppArray<::System::Single>* EABJPNBABCE; // 0x148
		::Il2CppArray<::UnityEngine::Vector3Int>* OBLAODFBEBH; // 0x150
		::UnityEngine::ComputeBuffer* NIIKNONDLMN; // 0x158
		::System::Int32 BOGAMIKHEMO; // 0x160
		::System::Int32 JOKHHDINCEB; // 0x164
		::System::Int32 DKOEMJKOHBC; // 0x168
		::System::Int32 NGCHPMJBGJF; // 0x16C
		::System::Int32 ALHCKEMAIDK; // 0x170
		::System::Int32 EPDEJIJABFC; // 0x174
		::System::Int32 DIPNMBGNFMD; // 0x178
		::System::Int32 PHFONMHNDCM; // 0x17C
		::System::Int32 OJAPBHPJOCH; // 0x180
		::System::Int32 OHDDAHPDIBF; // 0x184
		::UnityEngine::MaterialPropertyBlock* FFHIPFLHFIF; // 0x188

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME__CCTOR_OFFSET))();
		}

		::System::Void InitKernel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_INITKERNEL_OFFSET))(this);
		}

		::System::Void SetInputVolume(::UnityEngine::RenderTexture* IOBABCNEJCL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_SETINPUTVOLUME_OFFSET))(this, IOBABCNEJCL);
		}

		::System::Void GenerateDensityLOD(::UnityEngine::Rendering::CommandBuffer* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_GENERATEDENSITYLOD_OFFSET))(this, AJICOLNMHCO);
		}

		::System::Void EvalSpotDirectionPointLights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_EVALSPOTDIRECTIONPOINTLIGHTS_OFFSET))(this);
		}

		::System::Void CalculateSpotDirectionPointLights(::UnityEngine::Rendering::CommandBuffer* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_CALCULATESPOTDIRECTIONPOINTLIGHTS_OFFSET))(this, AJICOLNMHCO);
		}

		::System::Void ComposeFinalColor(::UnityEngine::Rendering::CommandBuffer* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_COMPOSEFINALCOLOR_OFFSET))(this, AJICOLNMHCO);
		}

		::System::Void ComputeInitialEmissionVolume(::UnityEngine::Rendering::CommandBuffer* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_COMPUTEINITIALEMISSIONVOLUME_OFFSET))(this, AJICOLNMHCO);
		}

		::System::Void BlurScatterLevel(::UnityEngine::Rendering::CommandBuffer* AJICOLNMHCO, ::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_BLURSCATTERLEVEL_OFFSET))(this, AJICOLNMHCO, AFIGEKDGGDN);
		}

		::System::Void ComputeBlurredEmissionVolume(::UnityEngine::Rendering::CommandBuffer* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_COMPUTEBLURREDEMISSIONVOLUME_OFFSET))(this, AJICOLNMHCO);
		}

		::System::Void BakeVolume(::UnityEngine::RenderTexture* IOBABCNEJCL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_BAKEVOLUME_OFFSET))(this, IOBABCNEJCL);
		}

		::System::Void BakeExistingVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_BAKEEXISTINGVOLUME_OFFSET))(this);
		}

		::System::Void SetMaterialTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_SETMATERIALTEXTURE_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_RELEASE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_RESET_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_LATEUPDATE_OFFSET))(this);
		}

		::System::Void LGGPMAGNNBI(::UnityEngine::RenderTexture*& JJDCKNKIIBP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_LGGPMAGNNBI_OFFSET))(this, JJDCKNKIIBP);
		}

		::UnityEngine::Vector4 KPLIMHEIKJL(::UnityEngine::Vector3 ONFHHJELJBN, ::System::Single PKFFCPMDIIM)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_KPLIMHEIKJL_OFFSET))(this, ONFHHJELJBN, PKFFCPMDIIM);
		}

		::System::Void OGGFHBOKJMH(::UnityEngine::Texture2D*& BAPBMHMEDGN, ::UnityEngine::Gradient* EAPIKFOPDGD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*&, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_OGGFHBOKJMH_OFFSET))(this, BAPBMHMEDGN, EAPIKFOPDGD);
		}

		::Il2CppArray<::System::Single>* JMGOBCKGBKG(::UnityEngine::Vector3 PCFDCCAFEGO)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_JMGOBCKGBKG_OFFSET))(this, PCFDCCAFEGO);
		}

		::System::Void BCEDMBDGBFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_BCEDMBDGBFP_OFFSET))(this);
		}

		::MoleMole::Timeline::GasBakeVolume_LLJKGIODNBF MHCPPJNCCBM(::UnityEngine::Light* KMNMBHBFMAD)
		{
			return ((::MoleMole::Timeline::GasBakeVolume_LLJKGIODNBF(*)(::PVOID, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_MHCPPJNCCBM_OFFSET))(this, KMNMBHBFMAD);
		}

		::System::Void LGGPMAGNNBI_1(::UnityEngine::ComputeBuffer*& AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_LGGPMAGNNBI_1_OFFSET))(this, AJICOLNMHCO);
		}

		::UnityEngine::RenderTexture* EGBECADMIGE(::UnityEngine::RenderTexture* NLCCBBFLFMB, ::UnityEngine::Vector3Int GDANBHJFHBG, ::UnityEngine::RenderTextureFormat MDBCHJEGAKN, ::UnityEngine::RenderTextureReadWrite JMLKEHMOBFA)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector3Int, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_EGBECADMIGE_OFFSET))(this, NLCCBBFLFMB, GDANBHJFHBG, MDBCHJEGAKN, JMLKEHMOBFA);
		}

		::System::Void DNOAPCNCPOD(::UnityEngine::Rendering::CommandBuffer* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GASBAKEVOLUME_DNOAPCNCPOD_OFFSET))(this, AJICOLNMHCO);
		}
	};
}
