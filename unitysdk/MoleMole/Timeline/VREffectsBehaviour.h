#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/MoleMole/Timeline/VREffectsBehaviour_DKBAJELDJHO.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/VREffects_NativeSRP_ColorBlendMethod.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ChannelMapping.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DistanceDistortionBlendMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScanMaskType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScanType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScanlineBlendMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VREffectsDistortionMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VREffectsSourceSampleMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class VREffects; }

#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1D939DA0)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1D954520)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_DPLMAAPCCEK_OFFSET UNITYSDK_OFFSET(0x1D93CA90)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1D954500)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1D93E230)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1D9544F0)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1D93CE80)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1D954510)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D94E530)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1D94FA00)
#define MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D954030)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int VREffectsBehaviour_TypeDefinitionIndex = 79937;

	class VREffectsBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::VREffectsBehaviour_DKBAJELDJHO _methodParm; // 0x18
		::System::Boolean enabled; // 0x7F8
		::System::Boolean active_useStencil; // 0x7F9
		::System::Boolean use_useStencil; // 0x7FA
		::System::Boolean useStencil; // 0x7FB
		::System::Boolean active_gridOn; // 0x7FC
		::System::Boolean use_gridOn; // 0x7FD
		::System::Boolean gridOn; // 0x7FE
		::System::Boolean active_gridDistance; // 0x7FF
		::System::Boolean use_gridDistance; // 0x800
		::System::Byte _padding0[0x3];
		::System::Single gridDistance; // 0x804
		::System::Boolean active_gridBlendScanLine; // 0x808
		::System::Boolean use_gridBlendScanLine; // 0x809
		::System::Boolean gridBlendScanLine; // 0x80A
		::System::Boolean active_gridColor; // 0x80B
		::System::Boolean use_gridColor; // 0x80C
		::System::Byte _padding1[0x3];
		::UnityEngine::Color gridColor; // 0x810
		::System::Boolean active_gridPower; // 0x820
		::System::Boolean use_gridPower; // 0x821
		::System::Byte _padding2[0x2];
		::System::Single gridPower; // 0x824
		::System::Boolean active_groundYPos; // 0x828
		::System::Boolean use_groundYPos; // 0x829
		::System::Byte _padding3[0x2];
		::System::Single groundYPos; // 0x82C
		::System::Boolean active_screenSpaceGrid; // 0x830
		::System::Boolean use_screenSpaceGrid; // 0x831
		::System::Boolean screenSpaceGrid; // 0x832
		::System::Boolean active_screenSpaceGridScale; // 0x833
		::System::Boolean use_screenSpaceGridScale; // 0x834
		::System::Byte _padding4[0x3];
		::System::Single screenSpaceGridScale; // 0x838
		::System::Boolean active_screenSpaceGridWidth; // 0x83C
		::System::Boolean use_screenSpaceGridWidth; // 0x83D
		::System::Byte _padding5[0x2];
		::System::Single screenSpaceGridWidth; // 0x840
		::System::Boolean active_outlineOn; // 0x844
		::System::Boolean use_outlineOn; // 0x845
		::System::Boolean outlineOn; // 0x846
		::System::Boolean active_outlineBlendScanLine; // 0x847
		::System::Boolean use_outlineBlendScanLine; // 0x848
		::System::Boolean outlineBlendScanLine; // 0x849
		::System::Boolean active_outlineOpacity; // 0x84A
		::System::Boolean use_outlineOpacity; // 0x84B
		::System::Single outlineOpacity; // 0x84C
		::System::Boolean active_outlineDiffOffset; // 0x850
		::System::Boolean use_outlineDiffOffset; // 0x851
		::System::Byte _padding6[0x2];
		::System::Single outlineDiffOffset; // 0x854
		::System::Boolean active_outlineDepthThreshold; // 0x858
		::System::Boolean use_outlineDepthThreshold; // 0x859
		::System::Byte _padding7[0x2];
		::System::Single outlineDepthThreshold; // 0x85C
		::System::Boolean active_outlineNormalThreshold; // 0x860
		::System::Boolean use_outlineNormalThreshold; // 0x861
		::System::Byte _padding8[0x2];
		::System::Single outlineNormalThreshold; // 0x864
		::System::Boolean active_outlineNormalThresholdScale; // 0x868
		::System::Boolean use_outlineNormalThresholdScale; // 0x869
		::System::Byte _padding9[0x2];
		::System::Single outlineNormalThresholdScale; // 0x86C
		::System::Boolean active_outlineColor; // 0x870
		::System::Boolean use_outlineColor; // 0x871
		::System::Byte _padding10[0x2];
		::UnityEngine::Color outlineColor; // 0x874
		::System::Boolean active_textureSheetOn; // 0x884
		::System::Boolean use_textureSheetOn; // 0x885
		::System::Boolean textureSheetOn; // 0x886
		::System::Boolean active_textureSheetTex; // 0x887
		::System::Boolean use_textureSheetTex; // 0x888
		::System::Byte _padding11[0x7];
		::UnityEngine::Texture* textureSheetTex; // 0x890
		::System::Boolean active_textureSheetXY; // 0x898
		::System::Boolean use_textureSheetXY; // 0x899
		::System::Byte _padding12[0x2];
		::UnityEngine::Vector2 textureSheetXY; // 0x89C
		::System::Boolean active_textureSheetIndex; // 0x8A4
		::System::Boolean use_textureSheetIndex; // 0x8A5
		::System::Byte _padding13[0x2];
		::System::Int32 textureSheetIndex; // 0x8A8
		::System::Boolean active_textureSheetColor; // 0x8AC
		::System::Boolean use_textureSheetColor; // 0x8AD
		::System::Byte _padding14[0x2];
		::UnityEngine::Color textureSheetColor; // 0x8B0
		::System::Boolean active_scanType; // 0x8C0
		::System::Boolean use_scanType; // 0x8C1
		::System::Byte _padding15[0x2];
		::UnityEngine::Rendering::Universal::ScanType scanType; // 0x8C4
		::System::Boolean active_useCustomScanDirection; // 0x8C8
		::System::Boolean use_useCustomScanDirection; // 0x8C9
		::System::Boolean useCustomScanDirection; // 0x8CA
		::System::Boolean active_customScanDirection; // 0x8CB
		::System::Boolean use_customScanDirection; // 0x8CC
		::System::Byte _padding16[0x3];
		::System::Single customScanDirection; // 0x8D0
		::System::Boolean active_scanColor0End; // 0x8D4
		::System::Boolean use_scanColor0End; // 0x8D5
		::System::Byte _padding17[0x2];
		::UnityEngine::Color scanColor0End; // 0x8D8
		::System::Boolean active_scanColor1End; // 0x8E8
		::System::Boolean use_scanColor1End; // 0x8E9
		::System::Byte _padding18[0x2];
		::UnityEngine::Color scanColor1End; // 0x8EC
		::System::Boolean active_scanColor2End; // 0x8FC
		::System::Boolean use_scanColor2End; // 0x8FD
		::System::Byte _padding19[0x2];
		::UnityEngine::Color scanColor2End; // 0x900
		::System::Boolean active_scanColor3End; // 0x910
		::System::Boolean use_scanColor3End; // 0x911
		::System::Byte _padding20[0x2];
		::UnityEngine::Color scanColor3End; // 0x914
		::System::Boolean active_lensDistortionIntensity; // 0x924
		::System::Boolean use_lensDistortionIntensity; // 0x925
		::System::Byte _padding21[0x2];
		::System::Single lensDistortionIntensity; // 0x928
		::System::Boolean active_lensDistortionXMultiplier; // 0x92C
		::System::Boolean use_lensDistortionXMultiplier; // 0x92D
		::System::Byte _padding22[0x2];
		::System::Single lensDistortionXMultiplier; // 0x930
		::System::Boolean active_lensDistortionYMultiplier; // 0x934
		::System::Boolean use_lensDistortionYMultiplier; // 0x935
		::System::Byte _padding23[0x2];
		::System::Single lensDistortionYMultiplier; // 0x938
		::System::Boolean active_lensDistortionCenter; // 0x93C
		::System::Boolean use_lensDistortionCenter; // 0x93D
		::System::Byte _padding24[0x2];
		::UnityEngine::Vector2 lensDistortionCenter; // 0x940
		::System::Boolean active_lensDistortionScale; // 0x948
		::System::Boolean use_lensDistortionScale; // 0x949
		::System::Byte _padding25[0x2];
		::System::Single lensDistortionScale; // 0x94C
		::System::Boolean active_enable; // 0x950
		::System::Boolean use_enable; // 0x951
		::System::Boolean enable; // 0x952
		::System::Boolean active_hue; // 0x953
		::System::Boolean use_hue; // 0x954
		::System::Byte _padding26[0x3];
		::System::Single hue; // 0x958
		::System::Boolean active_saturation; // 0x95C
		::System::Boolean use_saturation; // 0x95D
		::System::Byte _padding27[0x2];
		::System::Single saturation; // 0x960
		::System::Boolean active_brightness; // 0x964
		::System::Boolean use_brightness; // 0x965
		::System::Byte _padding28[0x2];
		::System::Single brightness; // 0x968
		::System::Boolean active_contrast; // 0x96C
		::System::Boolean use_contrast; // 0x96D
		::System::Byte _padding29[0x2];
		::System::Single contrast; // 0x970
		::System::Boolean active_contrastMiddlePoint; // 0x974
		::System::Boolean use_contrastMiddlePoint; // 0x975
		::System::Byte _padding30[0x2];
		::System::Single contrastMiddlePoint; // 0x978
		::System::Boolean active_colorTintNear; // 0x97C
		::System::Boolean use_colorTintNear; // 0x97D
		::System::Byte _padding31[0x2];
		::UnityEngine::Color colorTintNear; // 0x980
		::System::Boolean active_colorTintFar; // 0x990
		::System::Boolean use_colorTintFar; // 0x991
		::System::Byte _padding32[0x2];
		::UnityEngine::Color colorTintFar; // 0x994
		::System::Boolean active_colorTintStart; // 0x9A4
		::System::Boolean use_colorTintStart; // 0x9A5
		::System::Byte _padding33[0x2];
		::System::Single colorTintStart; // 0x9A8
		::System::Boolean active_colorTintEnd; // 0x9AC
		::System::Boolean use_colorTintEnd; // 0x9AD
		::System::Byte _padding34[0x2];
		::System::Single colorTintEnd; // 0x9B0
		::System::Boolean active_scanlineWidth; // 0x9B4
		::System::Boolean use_scanlineWidth; // 0x9B5
		::System::Byte _padding35[0x2];
		::System::Single scanlineWidth; // 0x9B8
		::System::Boolean active_scanlineContrast; // 0x9BC
		::System::Boolean use_scanlineContrast; // 0x9BD
		::System::Byte _padding36[0x2];
		::System::Single scanlineContrast; // 0x9C0
		::System::Boolean active_scanlineDistortion; // 0x9C4
		::System::Boolean use_scanlineDistortion; // 0x9C5
		::System::Byte _padding37[0x2];
		::System::Single scanlineDistortion; // 0x9C8
		::System::Boolean active_sliceWidth; // 0x9CC
		::System::Boolean use_sliceWidth; // 0x9CD
		::System::Byte _padding38[0x2];
		::System::Single sliceWidth; // 0x9D0
		::System::Boolean active_sliceAngle; // 0x9D4
		::System::Boolean use_sliceAngle; // 0x9D5
		::System::Byte _padding39[0x2];
		::System::Single sliceAngle; // 0x9D8
		::System::Boolean active_reverse; // 0x9DC
		::System::Boolean use_reverse; // 0x9DD
		::System::Boolean reverse; // 0x9DE
		::System::Boolean active_sliceOffset; // 0x9DF
		::System::Boolean use_sliceOffset; // 0x9E0
		::System::Byte _padding40[0x3];
		::System::Single sliceOffset; // 0x9E4
		::System::Boolean active_sliceColorA; // 0x9E8
		::System::Boolean use_sliceColorA; // 0x9E9
		::System::Byte _padding41[0x2];
		::UnityEngine::Color sliceColorA; // 0x9EC
		::System::Boolean active_sliceColorAMode; // 0x9FC
		::System::Boolean use_sliceColorAMode; // 0x9FD
		::System::Byte _padding42[0x2];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod sliceColorAMode; // 0xA00
		::System::Boolean active_sliceColorB; // 0xA04
		::System::Boolean use_sliceColorB; // 0xA05
		::System::Byte _padding43[0x2];
		::UnityEngine::Color sliceColorB; // 0xA08
		::System::Boolean active_sliceColorBMode; // 0xA18
		::System::Boolean use_sliceColorBMode; // 0xA19
		::System::Byte _padding44[0x2];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod sliceColorBMode; // 0xA1C
		::System::Boolean active_scanStart0; // 0xA20
		::System::Boolean use_scanStart0; // 0xA21
		::System::Byte _padding45[0x2];
		::System::Single scanStart0; // 0xA24
		::System::Boolean active_scanEnd0; // 0xA28
		::System::Boolean use_scanEnd0; // 0xA29
		::System::Byte _padding46[0x2];
		::System::Single scanEnd0; // 0xA2C
		::System::Boolean active_scanStart0Soft; // 0xA30
		::System::Boolean use_scanStart0Soft; // 0xA31
		::System::Byte _padding47[0x2];
		::System::Single scanStart0Soft; // 0xA34
		::System::Boolean active_scanEnd0Soft; // 0xA38
		::System::Boolean use_scanEnd0Soft; // 0xA39
		::System::Byte _padding48[0x2];
		::System::Single scanEnd0Soft; // 0xA3C
		::System::Boolean active_scanColor0; // 0xA40
		::System::Boolean use_scanColor0; // 0xA41
		::System::Byte _padding49[0x2];
		::UnityEngine::Color scanColor0; // 0xA44
		::System::Boolean active_scanColor0Mode; // 0xA54
		::System::Boolean use_scanColor0Mode; // 0xA55
		::System::Byte _padding50[0x2];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod scanColor0Mode; // 0xA58
		::System::Boolean active_scanStart1; // 0xA5C
		::System::Boolean use_scanStart1; // 0xA5D
		::System::Byte _padding51[0x2];
		::System::Single scanStart1; // 0xA60
		::System::Boolean active_scanEnd1; // 0xA64
		::System::Boolean use_scanEnd1; // 0xA65
		::System::Byte _padding52[0x2];
		::System::Single scanEnd1; // 0xA68
		::System::Boolean active_scanStart1Soft; // 0xA6C
		::System::Boolean use_scanStart1Soft; // 0xA6D
		::System::Byte _padding53[0x2];
		::System::Single scanStart1Soft; // 0xA70
		::System::Boolean active_scanEnd1Soft; // 0xA74
		::System::Boolean use_scanEnd1Soft; // 0xA75
		::System::Byte _padding54[0x2];
		::System::Single scanEnd1Soft; // 0xA78
		::System::Boolean active_scanColor1; // 0xA7C
		::System::Boolean use_scanColor1; // 0xA7D
		::System::Byte _padding55[0x2];
		::UnityEngine::Color scanColor1; // 0xA80
		::System::Boolean active_scanColor1Mode; // 0xA90
		::System::Boolean use_scanColor1Mode; // 0xA91
		::System::Byte _padding56[0x2];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod scanColor1Mode; // 0xA94
		::System::Boolean active_scanStart2; // 0xA98
		::System::Boolean use_scanStart2; // 0xA99
		::System::Byte _padding57[0x2];
		::System::Single scanStart2; // 0xA9C
		::System::Boolean active_scanEnd2; // 0xAA0
		::System::Boolean use_scanEnd2; // 0xAA1
		::System::Byte _padding58[0x2];
		::System::Single scanEnd2; // 0xAA4
		::System::Boolean active_scanStart2Soft; // 0xAA8
		::System::Boolean use_scanStart2Soft; // 0xAA9
		::System::Byte _padding59[0x2];
		::System::Single scanStart2Soft; // 0xAAC
		::System::Boolean active_scanEnd2Soft; // 0xAB0
		::System::Boolean use_scanEnd2Soft; // 0xAB1
		::System::Byte _padding60[0x2];
		::System::Single scanEnd2Soft; // 0xAB4
		::System::Boolean active_scanColor2; // 0xAB8
		::System::Boolean use_scanColor2; // 0xAB9
		::System::Byte _padding61[0x2];
		::UnityEngine::Color scanColor2; // 0xABC
		::System::Boolean active_scanColor2Mode; // 0xACC
		::System::Boolean use_scanColor2Mode; // 0xACD
		::System::Byte _padding62[0x2];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod scanColor2Mode; // 0xAD0
		::System::Boolean active_scanStart3; // 0xAD4
		::System::Boolean use_scanStart3; // 0xAD5
		::System::Byte _padding63[0x2];
		::System::Single scanStart3; // 0xAD8
		::System::Boolean active_scanEnd3; // 0xADC
		::System::Boolean use_scanEnd3; // 0xADD
		::System::Byte _padding64[0x2];
		::System::Single scanEnd3; // 0xAE0
		::System::Boolean active_scanStart3Soft; // 0xAE4
		::System::Boolean use_scanStart3Soft; // 0xAE5
		::System::Byte _padding65[0x2];
		::System::Single scanStart3Soft; // 0xAE8
		::System::Boolean active_scanEnd3Soft; // 0xAEC
		::System::Boolean use_scanEnd3Soft; // 0xAED
		::System::Byte _padding66[0x2];
		::System::Single scanEnd3Soft; // 0xAF0
		::System::Boolean active_scanColor3; // 0xAF4
		::System::Boolean use_scanColor3; // 0xAF5
		::System::Byte _padding67[0x2];
		::UnityEngine::Color scanColor3; // 0xAF8
		::System::Boolean active_scanColor3Mode; // 0xB08
		::System::Boolean use_scanColor3Mode; // 0xB09
		::System::Byte _padding68[0x2];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod scanColor3Mode; // 0xB0C
		::System::Boolean active_uvOffsetR; // 0xB10
		::System::Boolean use_uvOffsetR; // 0xB11
		::System::Byte _padding69[0x2];
		::UnityEngine::Vector2 uvOffsetR; // 0xB14
		::System::Boolean active_colorR; // 0xB1C
		::System::Boolean use_colorR; // 0xB1D
		::System::Byte _padding70[0x2];
		::UnityEngine::Color colorR; // 0xB20
		::System::Boolean active_uvOffsetG; // 0xB30
		::System::Boolean use_uvOffsetG; // 0xB31
		::System::Byte _padding71[0x2];
		::UnityEngine::Vector2 uvOffsetG; // 0xB34
		::System::Boolean active_colorG; // 0xB3C
		::System::Boolean use_colorG; // 0xB3D
		::System::Byte _padding72[0x2];
		::UnityEngine::Color colorG; // 0xB40
		::System::Boolean active_uvOffsetB; // 0xB50
		::System::Boolean use_uvOffsetB; // 0xB51
		::System::Byte _padding73[0x2];
		::UnityEngine::Vector2 uvOffsetB; // 0xB54
		::System::Boolean active_colorB; // 0xB5C
		::System::Boolean use_colorB; // 0xB5D
		::System::Byte _padding74[0x2];
		::UnityEngine::Color colorB; // 0xB60
		::System::Boolean active_fadeSourceImage; // 0xB70
		::System::Boolean use_fadeSourceImage; // 0xB71
		::System::Byte _padding75[0x2];
		::System::Single fadeSourceImage; // 0xB74
		::System::Boolean active_outlineDistortion; // 0xB78
		::System::Boolean use_outlineDistortion; // 0xB79
		::System::Boolean outlineDistortion; // 0xB7A
		::System::Boolean active_outlineDistortionTex; // 0xB7B
		::System::Boolean use_outlineDistortionTex; // 0xB7C
		::System::Byte _padding76[0x3];
		::UnityEngine::Texture* outlineDistortionTex; // 0xB80
		::System::Boolean active_outlineDistortionTexTiling; // 0xB88
		::System::Boolean use_outlineDistortionTexTiling; // 0xB89
		::System::Byte _padding77[0x2];
		::UnityEngine::Vector2 outlineDistortionTexTiling; // 0xB8C
		::System::Boolean active_outlineDistortionTexOffset; // 0xB94
		::System::Boolean use_outlineDistortionTexOffset; // 0xB95
		::System::Byte _padding78[0x2];
		::UnityEngine::Vector2 outlineDistortionTexOffset; // 0xB98
		::System::Boolean active_outlineDistortionUVSpeed; // 0xBA0
		::System::Boolean use_outlineDistortionUVSpeed; // 0xBA1
		::System::Byte _padding79[0x2];
		::UnityEngine::Vector2 outlineDistortionUVSpeed; // 0xBA4
		::System::Boolean active_outlineDistortionOffset; // 0xBAC
		::System::Boolean use_outlineDistortionOffset; // 0xBAD
		::System::Byte _padding80[0x2];
		::UnityEngine::Vector2 outlineDistortionOffset; // 0xBB0
		::System::Boolean active_outlineDistortionIntensity; // 0xBB8
		::System::Boolean use_outlineDistortionIntensity; // 0xBB9
		::System::Byte _padding81[0x2];
		::UnityEngine::Vector2 outlineDistortionIntensity; // 0xBBC
		::System::Boolean active_scanMaskType; // 0xBC4
		::System::Boolean use_scanMaskType; // 0xBC5
		::System::Byte _padding82[0x2];
		::UnityEngine::Rendering::Universal::ScanMaskType scanMaskType; // 0xBC8
		::System::Boolean active_scanMaskTex; // 0xBCC
		::System::Boolean use_scanMaskTex; // 0xBCD
		::System::Byte _padding83[0x2];
		::UnityEngine::Texture* scanMaskTex; // 0xBD0
		::System::Boolean active_scanMaskTexChannel; // 0xBD8
		::System::Boolean use_scanMaskTexChannel; // 0xBD9
		::System::Byte _padding84[0x2];
		::UnityEngine::Rendering::Universal::ChannelMapping scanMaskTexChannel; // 0xBDC
		::System::Boolean active_scanMaskTexTiling; // 0xBE0
		::System::Boolean use_scanMaskTexTiling; // 0xBE1
		::System::Byte _padding85[0x2];
		::UnityEngine::Vector2 scanMaskTexTiling; // 0xBE4
		::System::Boolean active_scanMaskTexOffset; // 0xBEC
		::System::Boolean use_scanMaskTexOffset; // 0xBED
		::System::Byte _padding86[0x2];
		::UnityEngine::Vector2 scanMaskTexOffset; // 0xBF0
		::System::Boolean active_scanMaskTexUVSpeed; // 0xBF8
		::System::Boolean use_scanMaskTexUVSpeed; // 0xBF9
		::System::Byte _padding87[0x2];
		::UnityEngine::Vector2 scanMaskTexUVSpeed; // 0xBFC
		::System::Boolean active_scanMaskBaseY; // 0xC04
		::System::Boolean use_scanMaskBaseY; // 0xC05
		::System::Byte _padding88[0x2];
		::System::Single scanMaskBaseY; // 0xC08
		::System::Boolean active_scanMaskYRange; // 0xC0C
		::System::Boolean use_scanMaskYRange; // 0xC0D
		::System::Byte _padding89[0x2];
		::System::Single scanMaskYRange; // 0xC10
		::System::Boolean active_scanMaskIntensity0; // 0xC14
		::System::Boolean use_scanMaskIntensity0; // 0xC15
		::System::Byte _padding90[0x2];
		::System::Single scanMaskIntensity0; // 0xC18
		::System::Boolean active_scanMaskIntensity1; // 0xC1C
		::System::Boolean use_scanMaskIntensity1; // 0xC1D
		::System::Byte _padding91[0x2];
		::System::Single scanMaskIntensity1; // 0xC20
		::System::Boolean active_scanMaskIntensity2; // 0xC24
		::System::Boolean use_scanMaskIntensity2; // 0xC25
		::System::Byte _padding92[0x2];
		::System::Single scanMaskIntensity2; // 0xC28
		::System::Boolean active_scanMaskIntensity3; // 0xC2C
		::System::Boolean use_scanMaskIntensity3; // 0xC2D
		::System::Byte _padding93[0x2];
		::System::Single scanMaskIntensity3; // 0xC30
		::System::Boolean active_keepInFrontForUberPost; // 0xC34
		::System::Boolean use_keepInFrontForUberPost; // 0xC35
		::System::Boolean keepInFrontForUberPost; // 0xC36
		::System::Boolean active_enableDistanceDistortionColorization; // 0xC37
		::System::Boolean use_enableDistanceDistortionColorization; // 0xC38
		::System::Boolean enableDistanceDistortionColorization; // 0xC39
		::System::Boolean active_distanceDistortionTexture; // 0xC3A
		::System::Boolean use_distanceDistortionTexture; // 0xC3B
		::System::Byte _padding94[0x4];
		::UnityEngine::Texture* distanceDistortionTexture; // 0xC40
		::System::Boolean active_distanceColorizeTexture; // 0xC48
		::System::Boolean use_distanceColorizeTexture; // 0xC49
		::System::Byte _padding95[0x6];
		::UnityEngine::Texture* distanceColorizeTexture; // 0xC50
		::System::Boolean active_distanceDistortionColor; // 0xC58
		::System::Boolean use_distanceDistortionColor; // 0xC59
		::System::Byte _padding96[0x2];
		::UnityEngine::Color distanceDistortionColor; // 0xC5C
		::System::Boolean active_distanceDistortionStart; // 0xC6C
		::System::Boolean use_distanceDistortionStart; // 0xC6D
		::System::Byte _padding97[0x2];
		::System::Single distanceDistortionStart; // 0xC70
		::System::Boolean active_distanceDistortionEnd; // 0xC74
		::System::Boolean use_distanceDistortionEnd; // 0xC75
		::System::Byte _padding98[0x2];
		::System::Single distanceDistortionEnd; // 0xC78
		::System::Boolean active_distanceDistortionFadeRange; // 0xC7C
		::System::Boolean use_distanceDistortionFadeRange; // 0xC7D
		::System::Byte _padding99[0x2];
		::System::Single distanceDistortionFadeRange; // 0xC80
		::System::Boolean active_distanceDistortionOffsetSpeed; // 0xC84
		::System::Boolean use_distanceDistortionOffsetSpeed; // 0xC85
		::System::Byte _padding100[0x2];
		::UnityEngine::Vector3 distanceDistortionOffsetSpeed; // 0xC88
		::System::Boolean active_distanceDistortionTiling; // 0xC94
		::System::Boolean use_distanceDistortionTiling; // 0xC95
		::System::Byte _padding101[0x2];
		::System::Single distanceDistortionTiling; // 0xC98
		::System::Boolean active_distanceDistortionIntensity; // 0xC9C
		::System::Boolean use_distanceDistortionIntensity; // 0xC9D
		::System::Byte _padding102[0x2];
		::System::Single distanceDistortionIntensity; // 0xCA0
		::System::Boolean active_distanceColorizationOffsetSpeed; // 0xCA4
		::System::Boolean use_distanceColorizationOffsetSpeed; // 0xCA5
		::System::Byte _padding103[0x2];
		::UnityEngine::Vector3 distanceColorizationOffsetSpeed; // 0xCA8
		::System::Boolean active_distanceColorizationTiling; // 0xCB4
		::System::Boolean use_distanceColorizationTiling; // 0xCB5
		::System::Byte _padding104[0x2];
		::System::Single distanceColorizationTiling; // 0xCB8
		::System::Boolean active_distanceDistortionHeightStart; // 0xCBC
		::System::Boolean use_distanceDistortionHeightStart; // 0xCBD
		::System::Byte _padding105[0x2];
		::System::Single distanceDistortionHeightStart; // 0xCC0
		::System::Boolean active_distanceDistortionHeightEnd; // 0xCC4
		::System::Boolean use_distanceDistortionHeightEnd; // 0xCC5
		::System::Byte _padding106[0x2];
		::System::Single distanceDistortionHeightEnd; // 0xCC8
		::System::Boolean active_distanceDistortionHeightFadeRange; // 0xCCC
		::System::Boolean use_distanceDistortionHeightFadeRange; // 0xCCD
		::System::Byte _padding107[0x2];
		::System::Single distanceDistortionHeightFadeRange; // 0xCD0
		::System::Boolean active_distanceDistortionBlendMode; // 0xCD4
		::System::Boolean use_distanceDistortionBlendMode; // 0xCD5
		::System::Byte _padding108[0x2];
		::UnityEngine::Rendering::Universal::DistanceDistortionBlendMode distanceDistortionBlendMode; // 0xCD8
		::System::Boolean active_distanceColorizationEffect; // 0xCDC
		::System::Boolean use_distanceColorizationEffect; // 0xCDD
		::System::Byte _padding109[0x2];
		::System::Single distanceColorizationEffect; // 0xCE0
		::System::Boolean active_scanCustomCenterPosition; // 0xCE4
		::System::Boolean use_scanCustomCenterPosition; // 0xCE5
		::System::Byte _padding110[0x2];
		::UnityEngine::Vector3 scanCustomCenterPosition; // 0xCE8
		::System::Boolean active_outlineInUberShader; // 0xCF4
		::System::Boolean use_outlineInUberShader; // 0xCF5
		::System::Boolean outlineInUberShader; // 0xCF6
		::System::Boolean active_outlineScreenSpaceMaskTex; // 0xCF7
		::System::Boolean use_outlineScreenSpaceMaskTex; // 0xCF8
		::System::Byte _padding111[0x7];
		::UnityEngine::Texture* outlineScreenSpaceMaskTex; // 0xD00
		::System::Boolean active_applyBeforeUberPost; // 0xD08
		::System::Boolean use_applyBeforeUberPost; // 0xD09
		::System::Boolean applyBeforeUberPost; // 0xD0A
		::System::Boolean active_outlineScreenSpaceMaskTexScaleOffset; // 0xD0B
		::System::Boolean use_outlineScreenSpaceMaskTexScaleOffset; // 0xD0C
		::System::Byte _padding112[0x3];
		::UnityEngine::Vector4 outlineScreenSpaceMaskTexScaleOffset; // 0xD10
		::System::Boolean active_scanlineBlendMode; // 0xD20
		::System::Boolean use_scanlineBlendMode; // 0xD21
		::System::Byte _padding113[0x2];
		::UnityEngine::Rendering::Universal::ScanlineBlendMode scanlineBlendMode; // 0xD24
		::System::Boolean active_enable2DSpot; // 0xD28
		::System::Boolean use_enable2DSpot; // 0xD29
		::System::Boolean enable2DSpot; // 0xD2A
		::System::Boolean active_spotCenter; // 0xD2B
		::System::Boolean use_spotCenter; // 0xD2C
		::System::Byte _padding114[0x3];
		::UnityEngine::Vector2 spotCenter; // 0xD30
		::System::Boolean active_spotRadius; // 0xD38
		::System::Boolean use_spotRadius; // 0xD39
		::System::Byte _padding115[0x2];
		::System::Single spotRadius; // 0xD3C
		::System::Boolean active_blackIntensity; // 0xD40
		::System::Boolean use_blackIntensity; // 0xD41
		::System::Byte _padding116[0x2];
		::System::Single blackIntensity; // 0xD44
		::System::Boolean active_overlayIntensity; // 0xD48
		::System::Boolean use_overlayIntensity; // 0xD49
		::System::Byte _padding117[0x2];
		::System::Single overlayIntensity; // 0xD4C
		::System::Boolean active_curvePower; // 0xD50
		::System::Boolean use_curvePower; // 0xD51
		::System::Byte _padding118[0x2];
		::System::Single curvePower; // 0xD54
		::System::Boolean active_outlineNormalDiffThreshold; // 0xD58
		::System::Boolean use_outlineNormalDiffThreshold; // 0xD59
		::System::Byte _padding119[0x2];
		::System::Single outlineNormalDiffThreshold; // 0xD5C
		::System::Boolean active_enableBlockDistortion; // 0xD60
		::System::Boolean use_enableBlockDistortion; // 0xD61
		::System::Boolean enableBlockDistortion; // 0xD62
		::System::Boolean active_blockDistortionMode; // 0xD63
		::System::Boolean use_blockDistortionMode; // 0xD64
		::System::Byte _padding120[0x3];
		::UnityEngine::Rendering::Universal::VREffectsDistortionMode blockDistortionMode; // 0xD68
		::System::Boolean active_blockDistortionTexture; // 0xD6C
		::System::Boolean use_blockDistortionTexture; // 0xD6D
		::System::Byte _padding121[0x2];
		::UnityEngine::Texture* blockDistortionTexture; // 0xD70
		::System::Boolean active_blockDistortionTextureST; // 0xD78
		::System::Boolean use_blockDistortionTextureST; // 0xD79
		::System::Byte _padding122[0x2];
		::UnityEngine::Vector4 blockDistortionTextureST; // 0xD7C
		::System::Boolean active_blockDistortionGlobalIntensity; // 0xD8C
		::System::Boolean use_blockDistortionGlobalIntensity; // 0xD8D
		::System::Byte _padding123[0x2];
		::System::Single blockDistortionGlobalIntensity; // 0xD90
		::System::Boolean active_blockDistortionOverridePrevious; // 0xD94
		::System::Boolean use_blockDistortionOverridePrevious; // 0xD95
		::System::Boolean blockDistortionOverridePrevious; // 0xD96
		::System::Boolean active_blockDistortionPreserveAspect; // 0xD97
		::System::Boolean use_blockDistortionPreserveAspect; // 0xD98
		::System::Boolean blockDistortionPreserveAspect; // 0xD99
		::System::Boolean active_distortionSourceSampleMode; // 0xD9A
		::System::Boolean use_distortionSourceSampleMode; // 0xD9B
		::UnityEngine::Rendering::Universal::VREffectsSourceSampleMode distortionSourceSampleMode; // 0xD9C
		::System::Boolean active_distortionSourceOffset0; // 0xDA0
		::System::Boolean use_distortionSourceOffset0; // 0xDA1
		::System::Byte _padding124[0x2];
		::UnityEngine::Vector2 distortionSourceOffset0; // 0xDA4
		::System::Boolean active_distortionSourceOffset1; // 0xDAC
		::System::Boolean use_distortionSourceOffset1; // 0xDAD
		::System::Byte _padding125[0x2];
		::UnityEngine::Vector2 distortionSourceOffset1; // 0xDB0
		::System::Boolean active_distortionSourceOffset2; // 0xDB8
		::System::Boolean use_distortionSourceOffset2; // 0xDB9
		::System::Byte _padding126[0x2];
		::UnityEngine::Vector2 distortionSourceOffset2; // 0xDBC
		::System::Boolean active_distortionSourceOffset3; // 0xDC4
		::System::Boolean use_distortionSourceOffset3; // 0xDC5
		::System::Byte _padding127[0x2];
		::UnityEngine::Vector2 distortionSourceOffset3; // 0xDC8
		::System::Boolean active_blockDistortionCount; // 0xDD0
		::System::Boolean use_blockDistortionCount; // 0xDD1
		::System::Byte _padding128[0x2];
		::System::Int32 blockDistortionCount; // 0xDD4
		::System::Boolean active_blockRect; // 0xDD8
		::System::Boolean use_blockRect; // 0xDD9
		::System::Byte _padding129[0x2];
		::UnityEngine::Vector4 blockRect; // 0xDDC
		::System::Boolean active_blockDistortionIntensity; // 0xDEC
		::System::Boolean use_blockDistortionIntensity; // 0xDED
		::System::Byte _padding130[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity; // 0xDF0
		::System::Boolean active_blockRect1; // 0xDF8
		::System::Boolean use_blockRect1; // 0xDF9
		::System::Byte _padding131[0x2];
		::UnityEngine::Vector4 blockRect1; // 0xDFC
		::System::Boolean active_blockDistortionIntensity1; // 0xE0C
		::System::Boolean use_blockDistortionIntensity1; // 0xE0D
		::System::Byte _padding132[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity1; // 0xE10
		::System::Boolean active_blockRect2; // 0xE18
		::System::Boolean use_blockRect2; // 0xE19
		::System::Byte _padding133[0x2];
		::UnityEngine::Vector4 blockRect2; // 0xE1C
		::System::Boolean active_blockDistortionIntensity2; // 0xE2C
		::System::Boolean use_blockDistortionIntensity2; // 0xE2D
		::System::Byte _padding134[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity2; // 0xE30
		::System::Boolean active_blockRect3; // 0xE38
		::System::Boolean use_blockRect3; // 0xE39
		::System::Byte _padding135[0x2];
		::UnityEngine::Vector4 blockRect3; // 0xE3C
		::System::Boolean active_blockDistortionIntensity3; // 0xE4C
		::System::Boolean use_blockDistortionIntensity3; // 0xE4D
		::System::Byte _padding136[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity3; // 0xE50
		::System::Boolean active_blockRect4; // 0xE58
		::System::Boolean use_blockRect4; // 0xE59
		::System::Byte _padding137[0x2];
		::UnityEngine::Vector4 blockRect4; // 0xE5C
		::System::Boolean active_blockDistortionIntensity4; // 0xE6C
		::System::Boolean use_blockDistortionIntensity4; // 0xE6D
		::System::Byte _padding138[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity4; // 0xE70
		::System::Boolean active_blockRect5; // 0xE78
		::System::Boolean use_blockRect5; // 0xE79
		::System::Byte _padding139[0x2];
		::UnityEngine::Vector4 blockRect5; // 0xE7C
		::System::Boolean active_blockDistortionIntensity5; // 0xE8C
		::System::Boolean use_blockDistortionIntensity5; // 0xE8D
		::System::Byte _padding140[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity5; // 0xE90
		::System::Boolean active_blockRect6; // 0xE98
		::System::Boolean use_blockRect6; // 0xE99
		::System::Byte _padding141[0x2];
		::UnityEngine::Vector4 blockRect6; // 0xE9C
		::System::Boolean active_blockDistortionIntensity6; // 0xEAC
		::System::Boolean use_blockDistortionIntensity6; // 0xEAD
		::System::Byte _padding142[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity6; // 0xEB0
		::System::Boolean active_blockRect7; // 0xEB8
		::System::Boolean use_blockRect7; // 0xEB9
		::System::Byte _padding143[0x2];
		::UnityEngine::Vector4 blockRect7; // 0xEBC
		::System::Boolean active_blockDistortionIntensity7; // 0xECC
		::System::Boolean use_blockDistortionIntensity7; // 0xECD
		::System::Byte _padding144[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity7; // 0xED0
		::System::Boolean active_blockRect8; // 0xED8
		::System::Boolean use_blockRect8; // 0xED9
		::System::Byte _padding145[0x2];
		::UnityEngine::Vector4 blockRect8; // 0xEDC
		::System::Boolean active_blockDistortionIntensity8; // 0xEEC
		::System::Boolean use_blockDistortionIntensity8; // 0xEED
		::System::Byte _padding146[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity8; // 0xEF0
		::System::Boolean active_blockRect9; // 0xEF8
		::System::Boolean use_blockRect9; // 0xEF9
		::System::Byte _padding147[0x2];
		::UnityEngine::Vector4 blockRect9; // 0xEFC
		::System::Boolean active_blockDistortionIntensity9; // 0xF0C
		::System::Boolean use_blockDistortionIntensity9; // 0xF0D
		::System::Byte _padding148[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity9; // 0xF10
		::System::Boolean active_blockRect10; // 0xF18
		::System::Boolean use_blockRect10; // 0xF19
		::System::Byte _padding149[0x2];
		::UnityEngine::Vector4 blockRect10; // 0xF1C
		::System::Boolean active_blockDistortionIntensity10; // 0xF2C
		::System::Boolean use_blockDistortionIntensity10; // 0xF2D
		::System::Byte _padding150[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity10; // 0xF30
		::System::Boolean active_blockRect11; // 0xF38
		::System::Boolean use_blockRect11; // 0xF39
		::System::Byte _padding151[0x2];
		::UnityEngine::Vector4 blockRect11; // 0xF3C
		::System::Boolean active_blockDistortionIntensity11; // 0xF4C
		::System::Boolean use_blockDistortionIntensity11; // 0xF4D
		::System::Byte _padding152[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity11; // 0xF50
		::System::Boolean active_blockRect12; // 0xF58
		::System::Boolean use_blockRect12; // 0xF59
		::System::Byte _padding153[0x2];
		::UnityEngine::Vector4 blockRect12; // 0xF5C
		::System::Boolean active_blockDistortionIntensity12; // 0xF6C
		::System::Boolean use_blockDistortionIntensity12; // 0xF6D
		::System::Byte _padding154[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity12; // 0xF70
		::System::Boolean active_blockRect13; // 0xF78
		::System::Boolean use_blockRect13; // 0xF79
		::System::Byte _padding155[0x2];
		::UnityEngine::Vector4 blockRect13; // 0xF7C
		::System::Boolean active_blockDistortionIntensity13; // 0xF8C
		::System::Boolean use_blockDistortionIntensity13; // 0xF8D
		::System::Byte _padding156[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity13; // 0xF90
		::System::Boolean active_blockRect14; // 0xF98
		::System::Boolean use_blockRect14; // 0xF99
		::System::Byte _padding157[0x2];
		::UnityEngine::Vector4 blockRect14; // 0xF9C
		::System::Boolean active_blockDistortionIntensity14; // 0xFAC
		::System::Boolean use_blockDistortionIntensity14; // 0xFAD
		::System::Byte _padding158[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity14; // 0xFB0
		::System::Boolean active_blockRect15; // 0xFB8
		::System::Boolean use_blockRect15; // 0xFB9
		::System::Byte _padding159[0x2];
		::UnityEngine::Vector4 blockRect15; // 0xFBC
		::System::Boolean active_blockDistortionIntensity15; // 0xFCC
		::System::Boolean use_blockDistortionIntensity15; // 0xFCD
		::System::Byte _padding160[0x2];
		::UnityEngine::Vector2 blockDistortionIntensity15; // 0xFD0
		::UnityEngine::Rendering::Universal::VREffects* _VREffects; // 0xFD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::VREffects* DPLMAAPCCEK(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::VREffects*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VREFFECTSBEHAVIOUR_DPLMAAPCCEK_OFFSET))(this, JCFHEPFEJIE);
		}
	};
}
