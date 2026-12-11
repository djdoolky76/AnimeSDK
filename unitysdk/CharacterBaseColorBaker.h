#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CharacterBaseColorBaker_CharacterBakeFailReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CharacterBaseColorBaker_AFAC122B56AC7738.h"
#include "unitysdk/CharacterBaseColorBaker_BC3FDEAAF03948F1.h"

class CharacterBaseColorBaker_A3E43F8C3DDCEFBA;
class CharacterBaseColorBaker_AEE2BD49CC7B59D0;
class CharacterBaseColorBaker_AsyncBakeRunner;
class CharacterBaseColorBaker_E27C7D55BDB1C0E8;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture; }

#define CHARACTERBASECOLORBAKER_ADDBAKEREQUEST_1_OFFSET UNITYSDK_OFFSET(0xA40F440)
#define CHARACTERBASECOLORBAKER_ADDBAKEREQUEST_2_OFFSET UNITYSDK_OFFSET(0xA40D2C0)
#define CHARACTERBASECOLORBAKER_ADDBAKEREQUEST_OFFSET UNITYSDK_OFFSET(0xA40D1D0)
#define CHARACTERBASECOLORBAKER_BAKEINTERNAL_OFFSET UNITYSDK_OFFSET(0xA40B830)
#define CHARACTERBASECOLORBAKER_BAKETOTARGETINTERNAL_OFFSET UNITYSDK_OFFSET(0xA40B320)
#define CHARACTERBASECOLORBAKER_BAKETOTARGET_OFFSET UNITYSDK_OFFSET(0xA4101A0)
#define CHARACTERBASECOLORBAKER_BAKE_1_OFFSET UNITYSDK_OFFSET(0xA40A700)
#define CHARACTERBASECOLORBAKER_BAKE_OFFSET UNITYSDK_OFFSET(0xA40A640)
#define CHARACTERBASECOLORBAKER_CANCELREQUEST_OFFSET UNITYSDK_OFFSET(0xA40F530)
#define CHARACTERBASECOLORBAKER_CONFIGUREBAKEMATERIAL_OFFSET UNITYSDK_OFFSET(0xA40C020)
#define CHARACTERBASECOLORBAKER_COPYLAYERPROPERTIES_OFFSET UNITYSDK_OFFSET(0xA40C8D0)
#define CHARACTERBASECOLORBAKER_COPYTEXTURESCALEOFFSET_OFFSET UNITYSDK_OFFSET(0xA40A870)
#define CHARACTERBASECOLORBAKER_COPYTINTPROPERTIES_OFFSET UNITYSDK_OFFSET(0xA40C4F0)
#define CHARACTERBASECOLORBAKER_CREATEBAKERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xA410340)
#define CHARACTERBASECOLORBAKER_CREATEBAKERT_OFFSET UNITYSDK_OFFSET(0xA40FA10)
#define CHARACTERBASECOLORBAKER_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0xA40DAF0)
#define CHARACTERBASECOLORBAKER_DEQUEUEHIGHESTPRIORITY_OFFSET UNITYSDK_OFFSET(0xA40EA90)
#define CHARACTERBASECOLORBAKER_DESTROYTEXTURE_OFFSET UNITYSDK_OFFSET(0xA40AA40)
#define CHARACTERBASECOLORBAKER_EDITORBEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0xA40D650)
#define CHARACTERBASECOLORBAKER_EDITORENDSAMPLE_OFFSET UNITYSDK_OFFSET(0xA40A9B0)
#define CHARACTERBASECOLORBAKER_ENSURERUNNER_OFFSET UNITYSDK_OFFSET(0xA40E080)
#define CHARACTERBASECOLORBAKER_FINDBAKESHADER_OFFSET UNITYSDK_OFFSET(0xA40CFE0)
#define CHARACTERBASECOLORBAKER_FINDDEFERREDINDEX_OFFSET UNITYSDK_OFFSET(0xA40BEB0)
#define CHARACTERBASECOLORBAKER_FINISHCOMPLETE_OFFSET UNITYSDK_OFFSET(0xA40BCA0)
#define CHARACTERBASECOLORBAKER_FINISHFAILED_OFFSET UNITYSDK_OFFSET(0xA40B0E0)
#define CHARACTERBASECOLORBAKER_FLUSHCALLBACKS_OFFSET UNITYSDK_OFFSET(0xA40E4D0)
#define CHARACTERBASECOLORBAKER_GENERATEMIPSIFNEEDED_OFFSET UNITYSDK_OFFSET(0xA40D6F0)
#define CHARACTERBASECOLORBAKER_GETBAKEMATERIAL_OFFSET UNITYSDK_OFFSET(0xA40CBB0)
#define CHARACTERBASECOLORBAKER_GETDEFAULTRESOLUTION_OFFSET UNITYSDK_OFFSET(0xA410060)
#define CHARACTERBASECOLORBAKER_GET_HASPENDINGASYNCBAKES_OFFSET UNITYSDK_OFFSET(0xA40D820)
#define CHARACTERBASECOLORBAKER_GET_MAXBAKESPERFRAME_OFFSET UNITYSDK_OFFSET(0xA40A840)
#define CHARACTERBASECOLORBAKER_ISCHARACTERFACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xA40C300)
#define CHARACTERBASECOLORBAKER_ISHANDLEVALID_OFFSET UNITYSDK_OFFSET(0xA40E290)
#define CHARACTERBASECOLORBAKER_ISMOBILERP_OFFSET UNITYSDK_OFFSET(0xA40FC30)
#define CHARACTERBASECOLORBAKER_NEEDSBAKE_OFFSET UNITYSDK_OFFSET(0xA40F370)
#define CHARACTERBASECOLORBAKER_PROCESSBLIT_OFFSET UNITYSDK_OFFSET(0xA40AD00)
#define CHARACTERBASECOLORBAKER_RELEASEDEFERREDOWNEDRT_OFFSET UNITYSDK_OFFSET(0xA40D890)
#define CHARACTERBASECOLORBAKER_RELEASERT_OFFSET UNITYSDK_OFFSET(0xA40D9A0)
#define CHARACTERBASECOLORBAKER_RESETSTATICSTATE_OFFSET UNITYSDK_OFFSET(0xA40DB90)
#define CHARACTERBASECOLORBAKER_RESOLVEBAKESIZE_OFFSET UNITYSDK_OFFSET(0xA40FDB0)
#define CHARACTERBASECOLORBAKER_SET_MAXBAKESPERFRAME_OFFSET UNITYSDK_OFFSET(0xA40F9E0)
#define CHARACTERBASECOLORBAKER_TICK_OFFSET UNITYSDK_OFFSET(0xA40E890)
#define CHARACTERBASECOLORBAKER_TRYCONSUMEFRAMEBUDGET_OFFSET UNITYSDK_OFFSET(0xA40EDA0)
#define CHARACTERBASECOLORBAKER_TRYGETBAKEFLAGS_OFFSET UNITYSDK_OFFSET(0xA40AB90)
#define CHARACTERBASECOLORBAKER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA40EFC0)

inline static constexpr unsigned int CharacterBaseColorBaker_TypeDefinitionIndex = 24835;

class CharacterBaseColorBaker : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__deferred()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0xA278, 2);
	}
	static ::CharacterBaseColorBaker_AsyncBakeRunner** StaticGet__runner()
	{
		return (::CharacterBaseColorBaker_AsyncBakeRunner**)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0xA280, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>** StaticGet__activeJobs()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0xA288, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__flushBuffer()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0xA290, 2);
	}
	static ::UnityEngine::Shader** StaticGet__bakeShader()
	{
		return (::UnityEngine::Shader**)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0xA298, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__pendingJobs()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0xA2A0, 2);
	}
	static ::UnityEngine::Material** StaticGet__bakeMaterial()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0xA2A8, 2);
	}
	static ::System::Int32* StaticGet__tintColorCommonGId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7328, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonAoGId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x732C, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonAoBaseId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7330, 1);
	}
	static ::System::Int32* StaticGet__layerTextureUVFromUVRemapMapId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7334, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonBId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7338, 1);
	}
	static ::System::Int32* StaticGet__isCharacterFaceId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x733C, 1);
	}
	static ::System::Int32* StaticGet__aoIntensityId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7340, 1);
	}
	static ::System::Int32* StaticGet__budgetFrame()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7344, 1);
	}
	static ::System::Int32* StaticGet__colorTintMapId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7348, 1);
	}
	static ::System::Int32* StaticGet__processedThisFrame()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x734C, 1);
	}
	static ::System::Int32* StaticGet__layerTextureQuadrantUsed2Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7350, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonBaseId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7354, 1);
	}
	static ::System::Int32* StaticGet__baseMap2STId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7358, 1);
	}
	static ::System::Int32* StaticGet__layerBlendMode2Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x735C, 1);
	}
	static ::System::Int32* StaticGet__layerTextureQuadrantUsed1Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7360, 1);
	}
	static ::System::Int32* StaticGet__baseMap1STId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7364, 1);
	}
	static ::System::Int32* StaticGet__baseMap2Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7368, 1);
	}
	static ::System::Int32* StaticGet__defaultResolution()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x736C, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonAoRId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7370, 1);
	}
	static ::System::Int32* StaticGet__layerTextureUVRemapMapId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7374, 1);
	}
	static ::System::Int32* StaticGet__enableBaseColorAlphaMaskId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7378, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonAId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x737C, 1);
	}
	static ::System::UInt64* StaticGet__nextHandle()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7380, 1);
	}
	static ::System::Int32* StaticGet__layerTextureUseUV2Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7388, 1);
	}
	static ::System::Int32* StaticGet__tintColorLuminanceUseMaskId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x738C, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonAoAId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7390, 1);
	}
	static ::System::Int32* StaticGet__MaxBakesPerFrame_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7394, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonAoBId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x7398, 1);
	}
	static ::System::Int32* StaticGet__baseMapId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x739C, 1);
	}
	static ::System::Int32* StaticGet__characterMaterialPresetId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73A0, 1);
	}
	static ::System::Int32* StaticGet__baseColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73A4, 1);
	}
	static ::System::Int32* StaticGet__enableLayeredTextureId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73A8, 1);
	}
	static ::System::Int32* StaticGet__colorTintBrightnessMaskBakeOnlyMapId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73AC, 1);
	}
	static ::System::Int32* StaticGet__baseColor2Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73B0, 1);
	}
	static ::System::Int32* StaticGet__tintColorCommonRId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73B4, 1);
	}
	static ::System::Int32* StaticGet__maskMapId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73B8, 1);
	}
	static ::System::Int32* StaticGet__layerBlendMode1Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73BC, 1);
	}
	static ::System::Int32* StaticGet__enableColorTintId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73C0, 1);
	}
	static ::System::Int32* StaticGet__baseColor1Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73C4, 1);
	}
	static ::System::Int32* StaticGet__layerDisableTextureUVRepeat1Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73C8, 1);
	}
	static ::System::Int32* StaticGet__baseMap1Id()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CharacterBaseColorBaker_TypeDefinitionIndex)->GetStaticField(0x73CC, 1);
	}
	// static const ::System::String* BakeShaderName; // 0x0
	// static const ::System::Int32 FaceMaterialPreset = 0x1; // 0x0
	// static const ::System::UInt64 InvalidHandle = 0x0; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER__CCTOR_OFFSET))();
	}

	static ::UnityEngine::RenderTexture* Bake(::UnityEngine::Material* FB1AAEE727D3D943)
	{
		return ((::UnityEngine::RenderTexture*(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_BAKE_OFFSET))(FB1AAEE727D3D943);
	}

	static ::System::Int32 get_MaxBakesPerFrame()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_GET_MAXBAKESPERFRAME_OFFSET))();
	}

	static ::System::Void CopyTextureScaleOffset(::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::Material* A096B8638B8E9B9C, ::System::Int32 A5995ED7077050B9)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_COPYTEXTURESCALEOFFSET_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C, A5995ED7077050B9);
	}

	static ::System::Void EditorEndSample()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_EDITORENDSAMPLE_OFFSET))();
	}

	static ::System::Void DestroyTexture(::UnityEngine::Texture* F9EA9852BE79F52C)
	{
		return ((::System::Void(*)(::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_DESTROYTEXTURE_OFFSET))(F9EA9852BE79F52C);
	}

	static ::System::Boolean TryGetBakeFlags(::UnityEngine::Material* FB1AAEE727D3D943, ::System::Boolean& BE2AC7D6DC451E96, ::System::Boolean& ED7DBF684852E1B5)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_TRYGETBAKEFLAGS_OFFSET))(FB1AAEE727D3D943, BE2AC7D6DC451E96, ED7DBF684852E1B5);
	}

	static ::System::Void ProcessBlit(::CharacterBaseColorBaker_AEE2BD49CC7B59D0* F879317972E7450D)
	{
		return ((::System::Void(*)(::CharacterBaseColorBaker_AEE2BD49CC7B59D0*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_PROCESSBLIT_OFFSET))(F879317972E7450D);
	}

	static ::System::Int32 FindDeferredIndex(::System::UInt64 E60C781D5FF2FD9B)
	{
		return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_FINDDEFERREDINDEX_OFFSET))(E60C781D5FF2FD9B);
	}

	static ::System::Void ConfigureBakeMaterial(::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::Material* A096B8638B8E9B9C, ::System::Boolean BE2AC7D6DC451E96, ::System::Boolean ED7DBF684852E1B5)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_CONFIGUREBAKEMATERIAL_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C, BE2AC7D6DC451E96, ED7DBF684852E1B5);
	}

	static ::UnityEngine::Material* GetBakeMaterial()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_GETBAKEMATERIAL_OFFSET))();
	}

	static ::System::Boolean IsCharacterFaceMaterial(::UnityEngine::Material* FB7E3A88246FD4A5)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ISCHARACTERFACEMATERIAL_OFFSET))(FB7E3A88246FD4A5);
	}

	static ::System::UInt64 AddBakeRequest(::CharacterBaseColorBaker_AFAC122B56AC7738 F57FC2D4DBE7DE61, ::CharacterBaseColorBaker_E27C7D55BDB1C0E8* AC076349D84DE1D2)
	{
		return ((::System::UInt64(*)(::CharacterBaseColorBaker_AFAC122B56AC7738, ::CharacterBaseColorBaker_E27C7D55BDB1C0E8*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ADDBAKEREQUEST_OFFSET))(F57FC2D4DBE7DE61, AC076349D84DE1D2);
	}

	static ::System::Boolean BakeToTargetInternal(::UnityEngine::Material* FB1AAEE727D3D943, ::UnityEngine::RenderTexture* A729875DF9D84702, ::System::Boolean BE2AC7D6DC451E96, ::System::Boolean ED7DBF684852E1B5)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::UnityEngine::RenderTexture*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_BAKETOTARGETINTERNAL_OFFSET))(FB1AAEE727D3D943, A729875DF9D84702, BE2AC7D6DC451E96, ED7DBF684852E1B5);
	}

	static ::UnityEngine::Shader* FindBakeShader()
	{
		return ((::UnityEngine::Shader*(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_FINDBAKESHADER_OFFSET))();
	}

	static ::System::Boolean get_HasPendingAsyncBakes()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_GET_HASPENDINGASYNCBAKES_OFFSET))();
	}

	static ::System::Void ReleaseDeferredOwnedRT(::CharacterBaseColorBaker_BC3FDEAAF03948F1& AA42009FA25CF70C)
	{
		return ((::System::Void(*)(::CharacterBaseColorBaker_BC3FDEAAF03948F1&))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_RELEASEDEFERREDOWNEDRT_OFFSET))(AA42009FA25CF70C);
	}

	static ::System::Int32 CurrentFrame()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_CURRENTFRAME_OFFSET))();
	}

	static ::System::Void ResetStaticState()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_RESETSTATICSTATE_OFFSET))();
	}

	static ::System::Void FinishComplete(::CharacterBaseColorBaker_AEE2BD49CC7B59D0* F879317972E7450D, ::UnityEngine::RenderTexture* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::CharacterBaseColorBaker_AEE2BD49CC7B59D0*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_FINISHCOMPLETE_OFFSET))(F879317972E7450D, EA4F97DD668BF1E6);
	}

	static ::System::Boolean IsHandleValid(::System::UInt64 E60C781D5FF2FD9B)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ISHANDLEVALID_OFFSET))(E60C781D5FF2FD9B);
	}

	static ::System::Void FlushCallbacks()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_FLUSHCALLBACKS_OFFSET))();
	}

	static ::System::Void CopyLayerProperties(::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::Material* A096B8638B8E9B9C)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_COPYLAYERPROPERTIES_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
	}

	static ::System::Void CopyTintProperties(::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::Material* A096B8638B8E9B9C)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_COPYTINTPROPERTIES_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
	}

	static ::System::Void Tick()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_TICK_OFFSET))();
	}

	static ::System::Void ReleaseRT(::UnityEngine::RenderTexture*& AC56E011A0135032)
	{
		return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_RELEASERT_OFFSET))(AC56E011A0135032);
	}

	static ::System::Boolean TryConsumeFrameBudget()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_TRYCONSUMEFRAMEBUDGET_OFFSET))();
	}

	static ::System::Boolean NeedsBake(::UnityEngine::Material* FB1AAEE727D3D943)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_NEEDSBAKE_OFFSET))(FB1AAEE727D3D943);
	}

	static ::System::UInt64 AddBakeRequest_1(::CharacterBaseColorBaker_AFAC122B56AC7738 F57FC2D4DBE7DE61)
	{
		return ((::System::UInt64(*)(::CharacterBaseColorBaker_AFAC122B56AC7738))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ADDBAKEREQUEST_1_OFFSET))(F57FC2D4DBE7DE61);
	}

	static ::System::Void CancelRequest(::System::UInt64 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_CANCELREQUEST_OFFSET))(E60C781D5FF2FD9B);
	}

	static ::System::UInt64 AddBakeRequest_2(::CharacterBaseColorBaker_AFAC122B56AC7738 F57FC2D4DBE7DE61, ::CharacterBaseColorBaker_E27C7D55BDB1C0E8* AC076349D84DE1D2, ::CharacterBaseColorBaker_A3E43F8C3DDCEFBA* EFD8455052ECA58F)
	{
		return ((::System::UInt64(*)(::CharacterBaseColorBaker_AFAC122B56AC7738, ::CharacterBaseColorBaker_E27C7D55BDB1C0E8*, ::CharacterBaseColorBaker_A3E43F8C3DDCEFBA*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ADDBAKEREQUEST_2_OFFSET))(F57FC2D4DBE7DE61, AC076349D84DE1D2, EFD8455052ECA58F);
	}

	static ::System::Void FinishFailed(::CharacterBaseColorBaker_AEE2BD49CC7B59D0* F879317972E7450D, ::CharacterBaseColorBaker_CharacterBakeFailReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::CharacterBaseColorBaker_AEE2BD49CC7B59D0*, ::CharacterBaseColorBaker_CharacterBakeFailReason))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_FINISHFAILED_OFFSET))(F879317972E7450D, ABF0A19B81CAB3C5);
	}

	static ::System::Void set_MaxBakesPerFrame(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_SET_MAXBAKESPERFRAME_OFFSET))(E195662459BB85EA);
	}

	static ::UnityEngine::RenderTexture* CreateBakeRT(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
	{
		return ((::UnityEngine::RenderTexture*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_CREATEBAKERT_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
	}

	static ::System::Void EditorBeginSample(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_EDITORBEGINSAMPLE_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::Boolean IsMobileRP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ISMOBILERP_OFFSET))();
	}

	static ::System::Void EnsureRunner()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ENSURERUNNER_OFFSET))();
	}

	static ::System::Void ResolveBakeSize(::UnityEngine::Material* FB1AAEE727D3D943, ::System::Int32& A3E33A54D93E6797, ::System::Int32& FD358CE667466C93)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_RESOLVEBAKESIZE_OFFSET))(FB1AAEE727D3D943, A3E33A54D93E6797, FD358CE667466C93);
	}

	static ::UnityEngine::RenderTexture* Bake_1(::UnityEngine::Material* FB1AAEE727D3D943, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
	{
		return ((::UnityEngine::RenderTexture*(*)(::UnityEngine::Material*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_BAKE_1_OFFSET))(FB1AAEE727D3D943, A3E33A54D93E6797, FD358CE667466C93);
	}

	static ::System::Void GenerateMipsIfNeeded(::UnityEngine::RenderTexture* AC56E011A0135032)
	{
		return ((::System::Void(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_GENERATEMIPSIFNEEDED_OFFSET))(AC56E011A0135032);
	}

	static ::UnityEngine::RenderTexture* BakeInternal(::UnityEngine::Material* FB1AAEE727D3D943, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean BE2AC7D6DC451E96, ::System::Boolean ED7DBF684852E1B5)
	{
		return ((::UnityEngine::RenderTexture*(*)(::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_BAKEINTERNAL_OFFSET))(FB1AAEE727D3D943, A3E33A54D93E6797, FD358CE667466C93, BE2AC7D6DC451E96, ED7DBF684852E1B5);
	}

	static ::CharacterBaseColorBaker_AEE2BD49CC7B59D0* DequeueHighestPriority()
	{
		return ((::CharacterBaseColorBaker_AEE2BD49CC7B59D0*(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_DEQUEUEHIGHESTPRIORITY_OFFSET))();
	}

	static ::System::Int32 GetDefaultResolution()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_GETDEFAULTRESOLUTION_OFFSET))();
	}

	static ::System::Boolean BakeToTarget(::UnityEngine::Material* FB1AAEE727D3D943, ::UnityEngine::RenderTexture* A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_BAKETOTARGET_OFFSET))(FB1AAEE727D3D943, A729875DF9D84702);
	}

	static ::UnityEngine::RenderTexture* CreateBakeRenderTexture(::UnityEngine::Material* FB1AAEE727D3D943, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
	{
		return ((::UnityEngine::RenderTexture*(*)(::UnityEngine::Material*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_CREATEBAKERENDERTEXTURE_OFFSET))(FB1AAEE727D3D943, A3E33A54D93E6797, FD358CE667466C93);
	}
};
