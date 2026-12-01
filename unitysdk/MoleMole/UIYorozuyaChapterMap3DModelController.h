#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/UnityEngine/Vector4.h"

class AEHMNCADDDC;
class HOPFIOLJIJG;
class IPACONPDIIM;
class JLBNJKFGGHL;
class KLBKDEMNPGA;
class LOJOBKGOCFN;
class PBKCAJNGAOA;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIYorozuyaConfig; }
namespace MoleMole { class UIYorozuyaPageController; }
namespace MoleMole { class UIYorozuyaSphereItemWidgetController; }
namespace MoleMole { class YorozuyaCubeGridData; }
namespace MoleMole::Config { class ChapterGridNoiseConfig; }
namespace MoleMole::Config { class HollowMap; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class ExpHeightFogConfig; }
namespace UnityEngine::Rendering::Universal { class NapBloom; }
namespace UnityEngine::Rendering::Universal { class VisualEnvironmentE; }

#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ABYSSTONORMAL3D_OFFSET UNITYSDK_OFFSET(0x14FB3370)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ADLIJCPOHEI_OFFSET UNITYSDK_OFFSET(0x14FB3E60)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_BAALBIKFLCL_OFFSET UNITYSDK_OFFSET(0x14FB1C60)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_CFLPODEOKKE_OFFSET UNITYSDK_OFFSET(0x14FB0C70)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_CHADPMGPBDN_OFFSET UNITYSDK_OFFSET(0x14FB3D90)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_CHECKCUBEMESHRENDER_OFFSET UNITYSDK_OFFSET(0x14FB3660)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_DCBKCGOMNLD_OFFSET UNITYSDK_OFFSET(0x14FB3EA0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_DMMKNOOJFKF_OFFSET UNITYSDK_OFFSET(0x14FB3B70)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_EFDBKGBMDCD_OFFSET UNITYSDK_OFFSET(0x14FB06C0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_FOHPLDCCDPN_OFFSET UNITYSDK_OFFSET(0x14FB1A70)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_FOOAAJKPCDD_OFFSET UNITYSDK_OFFSET(0x14FB1E50)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GETANCHORPOINTS_OFFSET UNITYSDK_OFFSET(0x14FB17B0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GETCUBEGRIDFADEOUTDURATION_OFFSET UNITYSDK_OFFSET(0x14FB2660)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GETRALLYWIDGETAUTOOPENDELAY_OFFSET UNITYSDK_OFFSET(0x14FB37A0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x14FAFC80)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GMFCFANKJJK_OFFSET UNITYSDK_OFFSET(0x14FB05E0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_HEJALODALML_OFFSET UNITYSDK_OFFSET(0x14FB0080)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_INITCITYHOLLOWMAP_OFFSET UNITYSDK_OFFSET(0x14FB1800)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_KFKPABLAHLE_OFFSET UNITYSDK_OFFSET(0x14FB1110)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_KILLMAPTIPSSHOWDELAY_OFFSET UNITYSDK_OFFSET(0x14FB31E0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14FB10C0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_MMCNDALMAJO_OFFSET UNITYSDK_OFFSET(0x14FB3C60)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_OCMFJJKANCB_OFFSET UNITYSDK_OFFSET(0x14FB2780)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONCLICK_OFFSET UNITYSDK_OFFSET(0x14FB1560)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x14FB0250)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x14FB02E0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x14FB0400)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x14FAFCA0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x14FB0200)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PLAYHIDEMAP_OFFSET UNITYSDK_OFFSET(0x14FB3020)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PLAYSPHERETRACKFADEANI_OFFSET UNITYSDK_OFFSET(0x14FB26B0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PLAYSTARTMAP_OFFSET UNITYSDK_OFFSET(0x14FB2BA0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PMKPEEAJCJN_OFFSET UNITYSDK_OFFSET(0x14FB3A80)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PNHJAEMPBNA_OFFSET UNITYSDK_OFFSET(0x14FB0E90)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_REFRESHREFLECTIONPROBE_OFFSET UNITYSDK_OFFSET(0x14FB1430)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SETCONTINER_OFFSET UNITYSDK_OFFSET(0x14FB1760)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SETYOROZUYACAMERA_OFFSET UNITYSDK_OFFSET(0x14FB14C0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x14FAFC90)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SWITCHHOLLOWGROUP_OFFSET UNITYSDK_OFFSET(0x14FB32A0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_TRYHIDEALLSPHEREANDSHOWNEW_OFFSET UNITYSDK_OFFSET(0x14FB2310)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_UPDATETEST_OFFSET UNITYSDK_OFFSET(0x14FB25A0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14FB0660)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FB3930)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB3800)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x14FB3940)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x14FB39D0)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x14FB3A50)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x14FB3A60)
#define MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x14FB3A70)

namespace MoleMole
{
	inline static constexpr unsigned int UIYorozuyaChapterMap3DModelController_TypeDefinitionIndex = 67873;

	class UIYorozuyaChapterMap3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		static ::System::Boolean* StaticGet_isDebugVolume()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIYorozuyaChapterMap3DModelController_TypeDefinitionIndex)->GetStaticField(0x13050);
		}
		static ::System::Boolean* StaticGet_isDebugLight()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIYorozuyaChapterMap3DModelController_TypeDefinitionIndex)->GetStaticField(0x13051);
		}
		static ::System::Boolean* StaticGet_isDebugReflectProbe()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIYorozuyaChapterMap3DModelController_TypeDefinitionIndex)->GetStaticField(0x13052);
		}
		static ::System::Boolean* StaticGet_isDebugPotLight()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIYorozuyaChapterMap3DModelController_TypeDefinitionIndex)->GetStaticField(0x13053);
		}
		::MoleMole::UIYorozuyaConfig* BLBHEIGFEHJ; // 0x360
		::MoleMole::Config::HollowMap* NCLFDCOMHEF; // 0x368
		::Foundation::Coroutine::CoroutineHandle BICNDNINPIG; // 0x370
		::System::Single ENDFKHNOFOB; // 0x374
		::System::Single DLOPODNKOJK; // 0x378
		::System::Single LMBLNHCBAMC; // 0x37C
		::IPACONPDIIM* _view; // 0x380
		::HOPFIOLJIJG* PEPDLGCLLIL; // 0x388
		::UnityEngine::Rendering::Universal::ExpHeightFogConfig* AGMPANMJAFE; // 0x390
		::UnityEngine::Rendering::Universal::VisualEnvironmentE* IFEJLDNHPGL; // 0x398
		::MoleMole::UIYorozuyaPageController* HPGFOGOCKGP; // 0x3A0
		::System::Collections::Generic::List_1<::MoleMole::UIYorozuyaSphereItemWidgetController*>* PJOLBGOMNIH; // 0x3A8
		::System::Int32 BGNMAKBDLEA; // 0x3B0
		::System::Int32 MPMDIGAAHME; // 0x3B4
		::System::Int32 PKEMEJAICGP; // 0x3B8
		::System::Int32 PFIAIEEBMBM; // 0x3BC
		::System::Single LFHKKGKDBBL; // 0x3C0
		::System::Int32 JNKCPAAJJFP; // 0x3C4
		::System::Int32 COOJKELNKCK; // 0x3C8
		::System::Boolean MNHBDCGLLOI; // 0x3CC
		::System::Boolean FAAGEENDBDN; // 0x3CD
		::System::Boolean FGOPHJEOIMN; // 0x3CE
		::System::Boolean EIOGNCKFJEN; // 0x3CF
		::PBKCAJNGAOA* DHPABHDNGDM; // 0x3D0
		::UnityEngine::GameObject* DIGCCIGMNPN; // 0x3D8
		::UnityEngine::MeshRenderer* DNAEHIKHNDN; // 0x3E0
		::UnityEngine::MeshRenderer* JIADFMKLEDD; // 0x3E8
		::UnityEngine::MeshRenderer* GPDELIELNDP; // 0x3F0
		::UnityEngine::MaterialPropertyBlock* OMIECOAKNGK; // 0x3F8
		::AEHMNCADDDC* IGMKCKNBPAP; // 0x400
		::System::Collections::Generic::List_1<::JLBNJKFGGHL*>* FNMALONEDFF; // 0x408
		::LOJOBKGOCFN* OPLLILJAGIA; // 0x410
		::System::Single HJJFNGOCIIN; // 0x418
		::System::Single NOAFCDOPDIB; // 0x41C
		::Il2CppArray<::UnityEngine::Vector4>* JHJJKDGLLJE; // 0x420
		::Il2CppArray<::UnityEngine::Vector4>* KABCDHPMFLM; // 0x428
		::KLBKDEMNPGA* PBHKLJKOCEP; // 0x430
		::UnityEngine::Rendering::Volume* EHIPABINMEE; // 0x438
		::UnityEngine::Rendering::Universal::NapBloom* PAKGMNICAKI; // 0x440
		::System::Single AOHLJIKFAED; // 0x448
		::System::Single volumeTimeCounter; // 0x44C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER__CCTOR_OFFSET))();
		}

		::MoleMole::UIYorozuyaConfig* get_Config()
		{
			return ((::MoleMole::UIYorozuyaConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::MoleMole::UIYorozuyaConfig* value)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIYorozuyaConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SET_CONFIG_OFFSET))(this, value);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void RefreshReflectionProbe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_REFRESHREFLECTIONPROBE_OFFSET))(this);
		}

		::System::Void SetYorozuyaCamera(::HOPFIOLJIJG* cam, ::MoleMole::UIYorozuyaPageController* mainPage, ::MoleMole::UIYorozuyaChapterMap3DModelController* modelController)
		{
			return ((::System::Void(*)(::PVOID, ::HOPFIOLJIJG*, ::MoleMole::UIYorozuyaPageController*, ::MoleMole::UIYorozuyaChapterMap3DModelController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SETYOROZUYACAMERA_OFFSET))(this, cam, mainPage, modelController);
		}

		::System::Void OnClick(::System::Int32 hollowID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ONCLICK_OFFSET))(this, hollowID);
		}

		::System::Void SetContiner(::LOJOBKGOCFN* continer)
		{
			return ((::System::Void(*)(::PVOID, ::LOJOBKGOCFN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SETCONTINER_OFFSET))(this, continer);
		}

		::System::Collections::Generic::List_1<::MoleMole::UIYorozuyaSphereItemWidgetController*>* GetAnchorPoints()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::UIYorozuyaSphereItemWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GETANCHORPOINTS_OFFSET))(this);
		}

		::System::Void InitCityHollowMap(::System::Int32 defaultSelectQuestID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_INITCITYHOLLOWMAP_OFFSET))(this, defaultSelectQuestID);
		}

		::System::Void UpdateTest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_UPDATETEST_OFFSET))(this);
		}

		::System::Single GetCubeGridFadeOutDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GETCUBEGRIDFADEOUTDURATION_OFFSET))(this);
		}

		::System::Void PlaySphereTrackFadeAni(::System::Boolean isFadeIn)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PLAYSPHERETRACKFADEANI_OFFSET))(this, isFadeIn);
		}

		::System::Void TryHideAllSphereAndShowNew(::System::Single delay, ::System::Int32 defaultQuest, ::System::Single blockTimeReduce)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_TRYHIDEALLSPHEREANDSHOWNEW_OFFSET))(this, delay, defaultQuest, blockTimeReduce);
		}

		::System::Void KillMapTipsShowDelay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_KILLMAPTIPSSHOWDELAY_OFFSET))(this);
		}

		::System::Void SwitchHollowGroup(::System::Int32 defaultSelectQuestID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_SWITCHHOLLOWGROUP_OFFSET))(this, defaultSelectQuestID);
		}

		::System::Void AbyssToNormal3D()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ABYSSTONORMAL3D_OFFSET))(this);
		}

		::System::Void CheckCubeMeshRender()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_CHECKCUBEMESHRENDER_OFFSET))(this);
		}

		::System::Void PlayHideMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PLAYHIDEMAP_OFFSET))(this);
		}

		::System::Void PlayStartMap(::System::Boolean isStartIn, ::System::Int32 defaultQuestID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PLAYSTARTMAP_OFFSET))(this, isStartIn, defaultQuestID);
		}

		::System::Single GetRallyWidgetAutoOpenDelay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GETRALLYWIDGETAUTOOPENDELAY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PMKPEEAJCJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PMKPEEAJCJN_OFFSET))(this);
		}

		::System::Void FOHPLDCCDPN(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_FOHPLDCCDPN_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void KFKPABLAHLE(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_KFKPABLAHLE_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void EFDBKGBMDCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_EFDBKGBMDCD_OFFSET))(this);
		}

		::System::Void PNHJAEMPBNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_PNHJAEMPBNA_OFFSET))(this);
		}

		::System::Void MMCNDALMAJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_MMCNDALMAJO_OFFSET))(this);
		}

		::System::Void OCMFJJKANCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_OCMFJJKANCB_OFFSET))(this);
		}

		::System::Void CHADPMGPBDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_CHADPMGPBDN_OFFSET))(this);
		}

		::System::Void HEJALODALML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_HEJALODALML_OFFSET))(this);
		}

		::System::Void ADLIJCPOHEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_ADLIJCPOHEI_OFFSET))(this);
		}

		::System::Single DMMKNOOJFKF(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single JGBMIIJCEJA, ::System::Single DOCGPJJEDPL, ::System::Single NJDHJNHINPA, ::System::Single ICKPDFOHHBH)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_DMMKNOOJFKF_OFFSET))(this, KGODOGFKCCK, JGBMIIJCEJA, DOCGPJJEDPL, NJDHJNHINPA, ICKPDFOHHBH);
		}

		::System::Void GMFCFANKJJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_GMFCFANKJJK_OFFSET))(this);
		}

		::System::Void DCBKCGOMNLD(::UnityEngine::MeshRenderer* IAGGGPHODLN, ::MoleMole::YorozuyaCubeGridData* PHHDCIKMJBO, ::UnityEngine::Texture2D* JFBGNFBAIHJ, ::UnityEngine::Texture2D* ONIBPDALCLD, ::MoleMole::Config::ChapterGridNoiseConfig* HBJOMBHDEDL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::MoleMole::YorozuyaCubeGridData*, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::MoleMole::Config::ChapterGridNoiseConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_DCBKCGOMNLD_OFFSET))(this, IAGGGPHODLN, PHHDCIKMJBO, JFBGNFBAIHJ, ONIBPDALCLD, HBJOMBHDEDL);
		}

		::System::Boolean FOOAAJKPCDD(::KLBKDEMNPGA* HBJOMBHDEDL, ::System::Boolean CMEELPALNOP, ::System::Boolean PMNFLCEKBPN)
		{
			return ((::System::Boolean(*)(::PVOID, ::KLBKDEMNPGA*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_FOOAAJKPCDD_OFFSET))(this, HBJOMBHDEDL, CMEELPALNOP, PMNFLCEKBPN);
		}

		::System::Void CFLPODEOKKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_CFLPODEOKKE_OFFSET))(this);
		}

		::System::Void BAALBIKFLCL(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYACHAPTERMAP3DMODELCONTROLLER_BAALBIKFLCL_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
