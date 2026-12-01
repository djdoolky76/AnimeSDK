#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHFMCNIMJOO.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/MoleMole/StaticSceneObjectListLoopType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LOD.h"
#include "unitysdk/UnityEngine/Vector4.h"

class DOANJGKHBAJ;
class MDCPAIJFJHI;
class PDJPDMGGCIE;
class PNPBBNICOEG;
class ScreenPlayData;
namespace MoleMole { class BlendTextureSheetData; }
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class ScreenPlayer_TextureSheet; }
namespace MoleMole { class TextureSheetLoopFrame; }
namespace MoleMole::Config { class BaseConfigSoundAction; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_SCREENPLAYER_AAFCBDGDECJ_OFFSET UNITYSDK_OFFSET(0x1AD64EA0)
#define MOLEMOLE_SCREENPLAYER_ABFCCKOFFOK_OFFSET UNITYSDK_OFFSET(0x1AD6C720)
#define MOLEMOLE_SCREENPLAYER_AEHIEDEFOJJ_OFFSET UNITYSDK_OFFSET(0x1AD68910)
#define MOLEMOLE_SCREENPLAYER_AKFICFECNAI_OFFSET UNITYSDK_OFFSET(0x1AD66AC0)
#define MOLEMOLE_SCREENPLAYER_AODHGJDLGIK_OFFSET UNITYSDK_OFFSET(0x1AD66F10)
#define MOLEMOLE_SCREENPLAYER_AONFECMKJOE_OFFSET UNITYSDK_OFFSET(0x1AD65780)
#define MOLEMOLE_SCREENPLAYER_BDLBPNNLFIL_1_OFFSET UNITYSDK_OFFSET(0x1AD6D560)
#define MOLEMOLE_SCREENPLAYER_BDLBPNNLFIL_OFFSET UNITYSDK_OFFSET(0x1AD6CBF0)
#define MOLEMOLE_SCREENPLAYER_CGECBAMKHBL_OFFSET UNITYSDK_OFFSET(0x1AD687B0)
#define MOLEMOLE_SCREENPLAYER_CJGJOBNAHPO_OFFSET UNITYSDK_OFFSET(0x1AD66C20)
#define MOLEMOLE_SCREENPLAYER_COALOLNJDIB_OFFSET UNITYSDK_OFFSET(0x1AD68E40)
#define MOLEMOLE_SCREENPLAYER_DBHLOBPDLIH_OFFSET UNITYSDK_OFFSET(0x1AD66E50)
#define MOLEMOLE_SCREENPLAYER_DFELFEBFDGC_OFFSET UNITYSDK_OFFSET(0x1AD6CDB0)
#define MOLEMOLE_SCREENPLAYER_DINFPAKNLLM_OFFSET UNITYSDK_OFFSET(0x1AD67140)
#define MOLEMOLE_SCREENPLAYER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1AD67560)
#define MOLEMOLE_SCREENPLAYER_DOFCGFIHKMA_OFFSET UNITYSDK_OFFSET(0x1AD66440)
#define MOLEMOLE_SCREENPLAYER_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1AD663E0)
#define MOLEMOLE_SCREENPLAYER_EKDBMIJOKDO_OFFSET UNITYSDK_OFFSET(0x1AD68270)
#define MOLEMOLE_SCREENPLAYER_FODCKCMEJPN_OFFSET UNITYSDK_OFFSET(0x1AD6D630)
#define MOLEMOLE_SCREENPLAYER_GET_CURRENTPLAYDATA_OFFSET UNITYSDK_OFFSET(0x1AD64C10)
#define MOLEMOLE_SCREENPLAYER_GET_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD64C90)
#define MOLEMOLE_SCREENPLAYER_GET_GETRENDERTARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1AD67780)
#define MOLEMOLE_SCREENPLAYER_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x1AD64C30)
#define MOLEMOLE_SCREENPLAYER_GET_SCREENGO_OFFSET UNITYSDK_OFFSET(0x1AD64CB0)
#define MOLEMOLE_SCREENPLAYER_GGNLKCPIHIA_OFFSET UNITYSDK_OFFSET(0x1AD6CA90)
#define MOLEMOLE_SCREENPLAYER_GHFNDDAOGLN_OFFSET UNITYSDK_OFFSET(0x1AD67DA0)
#define MOLEMOLE_SCREENPLAYER_GNBHMELBLEL_OFFSET UNITYSDK_OFFSET(0x1AD6C640)
#define MOLEMOLE_SCREENPLAYER_GNFMLJMPKPN_OFFSET UNITYSDK_OFFSET(0x1AD67740)
#define MOLEMOLE_SCREENPLAYER_HAAJOLBCGHI_OFFSET UNITYSDK_OFFSET(0x1AD6D730)
#define MOLEMOLE_SCREENPLAYER_HCDAILOFCLP_OFFSET UNITYSDK_OFFSET(0x1AD6D930)
#define MOLEMOLE_SCREENPLAYER_HCDPMGOCPKH_OFFSET UNITYSDK_OFFSET(0x1AD67930)
#define MOLEMOLE_SCREENPLAYER_HEGNNMHEKII_OFFSET UNITYSDK_OFFSET(0x1AD6D6C0)
#define MOLEMOLE_SCREENPLAYER_HIDKENBEFJN_OFFSET UNITYSDK_OFFSET(0x1AD68040)
#define MOLEMOLE_SCREENPLAYER_HIEDBDLDAGJ_OFFSET UNITYSDK_OFFSET(0x1AD66EB0)
#define MOLEMOLE_SCREENPLAYER_HKIKOFKFHGF_OFFSET UNITYSDK_OFFSET(0x1AD6CCF0)
#define MOLEMOLE_SCREENPLAYER_ICLLHBMGLNF_OFFSET UNITYSDK_OFFSET(0x1AD68F30)
#define MOLEMOLE_SCREENPLAYER_IKHFIIJGCHN_OFFSET UNITYSDK_OFFSET(0x1AD6D450)
#define MOLEMOLE_SCREENPLAYER_INHAEJGHIOM_OFFSET UNITYSDK_OFFSET(0x1AD6D690)
#define MOLEMOLE_SCREENPLAYER_IOCMDFMAJNN_OFFSET UNITYSDK_OFFSET(0x1AD65A80)
#define MOLEMOLE_SCREENPLAYER_JPMEHOFIGEN_1_OFFSET UNITYSDK_OFFSET(0x1AD6C570)
#define MOLEMOLE_SCREENPLAYER_JPMEHOFIGEN_OFFSET UNITYSDK_OFFSET(0x1AD681C0)
#define MOLEMOLE_SCREENPLAYER_KBPGPPMACLE_OFFSET UNITYSDK_OFFSET(0x1AD65CD0)
#define MOLEMOLE_SCREENPLAYER_KCCCDIEEMKB_OFFSET UNITYSDK_OFFSET(0x1AD6C7B0)
#define MOLEMOLE_SCREENPLAYER_KHBAGMLHOLM_OFFSET UNITYSDK_OFFSET(0x1AD68130)
#define MOLEMOLE_SCREENPLAYER_KIJLDGELELM_OFFSET UNITYSDK_OFFSET(0x1AD68EC0)
#define MOLEMOLE_SCREENPLAYER_KIOLCAJHAIC_OFFSET UNITYSDK_OFFSET(0x1AD6D8B0)
#define MOLEMOLE_SCREENPLAYER_KMCLFKHMNPM_OFFSET UNITYSDK_OFFSET(0x1AD65D50)
#define MOLEMOLE_SCREENPLAYER_KMPBLNOIFAL_OFFSET UNITYSDK_OFFSET(0x1AD650C0)
#define MOLEMOLE_SCREENPLAYER_LBAMDLGJNJN_OFFSET UNITYSDK_OFFSET(0x1AD6D820)
#define MOLEMOLE_SCREENPLAYER_LDJBIFGLJDD_OFFSET UNITYSDK_OFFSET(0x1AD6D520)
#define MOLEMOLE_SCREENPLAYER_LHFPMHGOLIN_1_OFFSET UNITYSDK_OFFSET(0x1AD6CB50)
#define MOLEMOLE_SCREENPLAYER_LHFPMHGOLIN_OFFSET UNITYSDK_OFFSET(0x1AD68090)
#define MOLEMOLE_SCREENPLAYER_MAAGHKMEGFH_OFFSET UNITYSDK_OFFSET(0x1AD6C6E0)
#define MOLEMOLE_SCREENPLAYER_MDGDDGAMIBL_OFFSET UNITYSDK_OFFSET(0x1AD6D7B0)
#define MOLEMOLE_SCREENPLAYER_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1AD667C0)
#define MOLEMOLE_SCREENPLAYER_MOPGPIFEJGA_OFFSET UNITYSDK_OFFSET(0x1AD6D4E0)
#define MOLEMOLE_SCREENPLAYER_NAHMOAOBHMN_OFFSET UNITYSDK_OFFSET(0x1AD65270)
#define MOLEMOLE_SCREENPLAYER_NFIBFDMIPBP_OFFSET UNITYSDK_OFFSET(0x1AD6C600)
#define MOLEMOLE_SCREENPLAYER_NKEJIEEMIGA_OFFSET UNITYSDK_OFFSET(0x1AD6D410)
#define MOLEMOLE_SCREENPLAYER_NLEFKJHDPBG_OFFSET UNITYSDK_OFFSET(0x1AD6C4F0)
#define MOLEMOLE_SCREENPLAYER_NLLHFKPAMCO_OFFSET UNITYSDK_OFFSET(0x1AD674F0)
#define MOLEMOLE_SCREENPLAYER_OBEMPDHOLFG_OFFSET UNITYSDK_OFFSET(0x1AD6D700)
#define MOLEMOLE_SCREENPLAYER_OCGKEEEIICL_OFFSET UNITYSDK_OFFSET(0x1AD677E0)
#define MOLEMOLE_SCREENPLAYER_ONAIOFPCANJ_OFFSET UNITYSDK_OFFSET(0x1AD689A0)
#define MOLEMOLE_SCREENPLAYER_ONGCBCCJJOH_OFFSET UNITYSDK_OFFSET(0x1AD68710)
#define MOLEMOLE_SCREENPLAYER_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1AD6C910)
#define MOLEMOLE_SCREENPLAYER_PDDOIIDACPL_OFFSET UNITYSDK_OFFSET(0x1AD6D8C0)
#define MOLEMOLE_SCREENPLAYER_SET_CURRENTPLAYDATA_OFFSET UNITYSDK_OFFSET(0x1AD64C20)
#define MOLEMOLE_SCREENPLAYER_SET_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD64CA0)
#define MOLEMOLE_SCREENPLAYER_SET_SCREENGO_OFFSET UNITYSDK_OFFSET(0x1AD64CC0)
#define MOLEMOLE_SCREENPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1AD64CD0)
#define MOLEMOLE_SCREENPLAYER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD67FC0)
#define MOLEMOLE_SCREENPLAYER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1AD65990)
#define MOLEMOLE_SCREENPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD64FA0)

namespace MoleMole
{
	inline static constexpr unsigned int ScreenPlayer_TypeDefinitionIndex = 61714;

	class ScreenPlayer : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_Saturation()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScreenPlayer_TypeDefinitionIndex)->GetStaticField(0x50DD0);
		}
		static ::System::String** StaticGet_Value()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScreenPlayer_TypeDefinitionIndex)->GetStaticField(0x50DD8);
		}
		static ::System::String** StaticGet_Hue()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScreenPlayer_TypeDefinitionIndex)->GetStaticField(0x50DE0);
		}
		static ::System::String** StaticGet_BlendKey()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScreenPlayer_TypeDefinitionIndex)->GetStaticField(0x50DE8);
		}
		static ::System::Int32* StaticGet__ScreenMaskTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenPlayer_TypeDefinitionIndex)->GetStaticField(0x13E80);
		}
		// static const ::System::String* CRIWARE_MAT_KEY; // 0x0
		::DOANJGKHBAJ* _lodMaterialProxy; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* renderers; // 0x18
		::BHFMCNIMJOO _lodType; // 0x20
		::MoleMole::StaticSceneObjectListLoopType playMode; // 0x24
		::System::Collections::Generic::List_1<::ScreenPlayData*>* quests; // 0x28
		::System::Boolean isPlaying; // 0x30
		::System::Byte _padding0[0x7];
		::ScreenPlayData* _currentPlayData_k__BackingField; // 0x38
		::System::Int32 currentPlayIndex; // 0x40
		::System::Boolean mpbFullCopy; // 0x44
		::System::Byte _padding1[0x3];
		::System::Action* playSuccess; // 0x48
		::System::Action* playFaild; // 0x50
		::System::Action_1<::MoleMole::IVideoPlayer*>* onVideoPrepared; // 0x58
		::System::Action_1<::MoleMole::IVideoPlayer*>* onVideoStarted; // 0x60
		::MoleMole::ScreenPlayer_TextureSheet* _playerTextureSheet; // 0x68
		::PNPBBNICOEG* _blendTextureSheetVeUpdater; // 0x70
		::HMOAHFBGMBO ScreenMatInfoNew; // 0x78
		::HMOAHFBGMBO ScreenMatInfoOld; // 0x5A0
		::MoleMole::IVideoPlayer* _videoPlayer; // 0xAC8
		::Foundation::AssetRequestHandle _videoRequest; // 0xAD0
		::System::Boolean isPlayingVideo; // 0xAF0
		::System::Boolean openAsyncLoadNextTexture; // 0xAF1
		::System::Boolean isDebug; // 0xAF2
		::System::Byte _padding2[0x5];
		::UnityEngine::GameObject* soundStaticEmitter; // 0xAF8
		::System::Boolean muteSound; // 0xB00
		::System::Boolean _hasVideoAudio; // 0xB01
		::System::Byte _padding3[0x6];
		::System::String* _currentVideoStopEvent; // 0xB08
		::System::Boolean switchNotClean; // 0xB10
		::System::Byte _padding4[0x7];
		::System::String* ownerGameobjectPath; // 0xB18
		::System::Single cacheForceWrapRepeat; // 0xB20
		::System::Boolean IsNeedFindRender; // 0xB24
		::System::Boolean _ForceUpdate_k__BackingField; // 0xB25
		::System::Byte _padding5[0x2];
		::UnityEngine::GameObject* _ScreenGO_k__BackingField; // 0xB28
		::Foundation::Coroutine::CoroutineHandle delayPlay; // 0xB30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::Renderer* IAGGGPHODLN, ::System::Boolean KDAGFKHIBFO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER__CTOR_1_OFFSET))(this, IAGGGPHODLN, KDAGFKHIBFO);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER__CCTOR_OFFSET))();
		}

		::ScreenPlayData* get_currentPlayData()
		{
			return ((::ScreenPlayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GET_CURRENTPLAYDATA_OFFSET))(this);
		}

		::System::Void set_currentPlayData(::ScreenPlayData* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_SET_CURRENTPLAYDATA_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Boolean get_ForceUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GET_FORCEUPDATE_OFFSET))(this);
		}

		::System::Void set_ForceUpdate(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_SET_FORCEUPDATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::GameObject* get_ScreenGO()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GET_SCREENGO_OFFSET))(this);
		}

		::System::Void set_ScreenGO(::UnityEngine::GameObject* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_SET_SCREENGO_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Update(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_UPDATE_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void KMPBLNOIFAL(::UnityEngine::GameObject* FJMKJNLDGLJ, ::System::Boolean KDAGFKHIBFO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_KMPBLNOIFAL_OFFSET))(this, FJMKJNLDGLJ, KDAGFKHIBFO);
		}

		::System::Void IOCMDFMAJNN(::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_IOCMDFMAJNN_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void KMCLFKHMNPM(::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_KMCLFKHMNPM_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean JAKPMONBELA, ::System::Boolean NFKGAEACLIJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_MJPNJNDNLIE_OFFSET))(this, JAKPMONBELA, NFKGAEACLIJ);
		}

		::System::Void DBHLOBPDLIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_DBHLOBPDLIH_OFFSET))(this);
		}

		::System::Void HIEDBDLDAGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_HIEDBDLDAGJ_OFFSET))(this);
		}

		::System::Void AODHGJDLGIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_AODHGJDLGIK_OFFSET))(this);
		}

		::System::Void NLLHFKPAMCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_NLLHFKPAMCO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_DISPOSE_OFFSET))(this);
		}

		::System::Void GNFMLJMPKPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GNFMLJMPKPN_OFFSET))(this);
		}

		::UnityEngine::Texture* get_GetRenderTargetTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GET_GETRENDERTARGETTEXTURE_OFFSET))(this);
		}

		::System::Void OCGKEEEIICL(::MoleMole::Config::BaseConfigSoundAction* BOKNMKKMCHP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BaseConfigSoundAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_OCGKEEEIICL_OFFSET))(this, BOKNMKKMCHP);
		}

		::System::Void GHFNDDAOGLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GHFNDDAOGLN_OFFSET))(this);
		}

		::System::Void HIDKENBEFJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_HIDKENBEFJN_OFFSET))(this);
		}

		::System::Void LHFPMHGOLIN(::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_LHFPMHGOLIN_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void KHBAGMLHOLM(::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>* ICBPAJBAEAC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_KHBAGMLHOLM_OFFSET))(this, ICBPAJBAEAC);
		}

		::System::Void JPMEHOFIGEN(::System::Collections::Generic::List_1<::ScreenPlayData*>* MINOLPJCLLP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ScreenPlayData*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_JPMEHOFIGEN_OFFSET))(this, MINOLPJCLLP);
		}

		::System::Void EKDBMIJOKDO(::MoleMole::BlendTextureSheetData* BDPCFOGGFAD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::BlendTextureSheetData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_EKDBMIJOKDO_OFFSET))(this, BDPCFOGGFAD);
		}

		::System::Void ONGCBCCJJOH(::MoleMole::IVideoPlayer* KBOLAOHHOPB, ::System::String* BCEPDKEODDN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_ONGCBCCJJOH_OFFSET))(this, KBOLAOHHOPB, BCEPDKEODDN);
		}

		::System::Void CGECBAMKHBL(::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_CGECBAMKHBL_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void AEHIEDEFOJJ(::MoleMole::IVideoPlayer* LGIIGKBOHCO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_AEHIEDEFOJJ_OFFSET))(this, LGIIGKBOHCO);
		}

		::System::Void ONAIOFPCANJ(::ScreenPlayData* PHHDCIKMJBO, ::System::Action* ENKFDEKHGLM, ::System::Action* FBJENOBBGAA)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_ONAIOFPCANJ_OFFSET))(this, PHHDCIKMJBO, ENKFDEKHGLM, FBJENOBBGAA);
		}

		::System::Boolean COALOLNJDIB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_COALOLNJDIB_OFFSET))(this);
		}

		::System::Boolean ICLLHBMGLNF(::UnityEngine::Material* KPHELJEMBIJ, ::HMOAHFBGMBO NDEAAPFDCND, ::HMOAHFBGMBO ENIMNEAAHJB, ::MDCPAIJFJHI* EEGDMDMKKDP, ::System::Boolean PLLKPHJAIAN, ::System::Int32 LCBEIOEDHML)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::HMOAHFBGMBO, ::HMOAHFBGMBO, ::MDCPAIJFJHI*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_ICLLHBMGLNF_OFFSET))(this, KPHELJEMBIJ, NDEAAPFDCND, ENIMNEAAHJB, EEGDMDMKKDP, PLLKPHJAIAN, LCBEIOEDHML);
		}

		::System::Boolean KIJLDGELELM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_KIJLDGELELM_OFFSET))(this);
		}

		::System::Void NLEFKJHDPBG(::System::Boolean MDIDIAOPKEI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_NLEFKJHDPBG_OFFSET))(this, MDIDIAOPKEI);
		}

		::System::Void JPMEHOFIGEN_1(::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_JPMEHOFIGEN_1_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void NFIBFDMIPBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_NFIBFDMIPBP_OFFSET))(this);
		}

		static ::System::Boolean GNBHMELBLEL(::UnityEngine::LOD GMOPKMPPPOG)
		{
			return ((::System::Boolean(*)(::UnityEngine::LOD))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GNBHMELBLEL_OFFSET))(GMOPKMPPPOG);
		}

		::System::Void MAAGHKMEGFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_MAAGHKMEGFH_OFFSET))(this);
		}

		::System::Boolean NAHMOAOBHMN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_NAHMOAOBHMN_OFFSET))(this);
		}

		::System::Void HCDPMGOCPKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_HCDPMGOCPKH_OFFSET))(this);
		}

		::System::Void ABFCCKOFFOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_ABFCCKOFFOK_OFFSET))(this);
		}

		::System::Void KCCCDIEEMKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_KCCCDIEEMKB_OFFSET))(this);
		}

		::System::Void DOFCGFIHKMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_DOFCGFIHKMA_OFFSET))(this);
		}

		::System::Void EDBCNNNPDBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_EDBCNNNPDBA_OFFSET))(this);
		}

		::System::Void PCNFEKCBABM(::System::Action* ENKFDEKHGLM, ::System::Action* GFKGBDPIFDP, ::System::Boolean GNKAMFNGCNI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_PCNFEKCBABM_OFFSET))(this, ENKFDEKHGLM, GFKGBDPIFDP, GNKAMFNGCNI);
		}

		::System::Void AKFICFECNAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_AKFICFECNAI_OFFSET))(this);
		}

		::System::Void LHFPMHGOLIN_1(::System::String* KGGPLFMPHCN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_LHFPMHGOLIN_1_OFFSET))(this, KGGPLFMPHCN);
		}

		::System::Void BDLBPNNLFIL(::System::Collections::Generic::List_1<::ScreenPlayData*>* MINOLPJCLLP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ScreenPlayData*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_BDLBPNNLFIL_OFFSET))(this, MINOLPJCLLP);
		}

		::System::Void CJGJOBNAHPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_CJGJOBNAHPO_OFFSET))(this);
		}

		::System::Void HKIKOFKFHGF(::System::Boolean BECIIMGNPCK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_HKIKOFKFHGF_OFFSET))(this, BECIIMGNPCK);
		}

		::System::Void DFELFEBFDGC(::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_DFELFEBFDGC_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void NKEJIEEMIGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_NKEJIEEMIGA_OFFSET))(this);
		}

		::System::Boolean AONFECMKJOE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_AONFECMKJOE_OFFSET))(this);
		}

		::UnityEngine::Renderer* IKHFIIJGCHN()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_IKHFIIJGCHN_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::ScreenPlayData*>* MOPGPIFEJGA()
		{
			return ((::System::Collections::Generic::List_1<::ScreenPlayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_MOPGPIFEJGA_OFFSET))(this);
		}

		::System::Void GGNLKCPIHIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_GGNLKCPIHIA_OFFSET))(this);
		}

		::MoleMole::ScreenPlayer_TextureSheet* LDJBIFGLJDD()
		{
			return ((::MoleMole::ScreenPlayer_TextureSheet*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_LDJBIFGLJDD_OFFSET))(this);
		}

		::System::Void BDLBPNNLFIL_1(::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_BDLBPNNLFIL_1_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Boolean AAFCBDGDECJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_AAFCBDGDECJ_OFFSET))(this);
		}

		::System::Void FODCKCMEJPN(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_FODCKCMEJPN_OFFSET))(this, KBOLAOHHOPB);
		}

		::System::Int32 KBPGPPMACLE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_KBPGPPMACLE_OFFSET))(this);
		}

		::System::Void INHAEJGHIOM(::PDJPDMGGCIE* LIAKPCCGNHN, ::MoleMole::HollowPieceBlendMode FFGJHCKLDFF)
		{
			return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*, ::MoleMole::HollowPieceBlendMode))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_INHAEJGHIOM_OFFSET))(this, LIAKPCCGNHN, FFGJHCKLDFF);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* HEGNNMHEKII()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_HEGNNMHEKII_OFFSET))(this);
		}

		::System::Void OBEMPDHOLFG(::PDJPDMGGCIE* LIAKPCCGNHN, ::UnityEngine::Vector4 FNDLLBJKNOI, ::System::Int32 FNAFPLLBPPB)
		{
			return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_OBEMPDHOLFG_OFFSET))(this, LIAKPCCGNHN, FNDLLBJKNOI, FNAFPLLBPPB);
		}

		::System::String* HAAJOLBCGHI(::System::String* ICBDMJEEJLG)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_HAAJOLBCGHI_OFFSET))(this, ICBDMJEEJLG);
		}

		::System::Boolean MDGDDGAMIBL(::System::Single OBGNHPKGLKP)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_MDGDDGAMIBL_OFFSET))(this, OBGNHPKGLKP);
		}

		::System::Void LBAMDLGJNJN(::MoleMole::IVideoPlayer* LGIIGKBOHCO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_LBAMDLGJNJN_OFFSET))(this, LGIIGKBOHCO);
		}

		::System::Void KIOLCAJHAIC(::System::Boolean FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_KIOLCAJHAIC_OFFSET))(this, FEJGHKDKIIL);
		}

		::System::Void PDDOIIDACPL(::MoleMole::StaticSceneObjectListLoopType NOEDKICCHOA, ::System::Int32 BIOCAHKFBAA, ::System::Boolean JAKPMONBELA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::StaticSceneObjectListLoopType, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_PDDOIIDACPL_OFFSET))(this, NOEDKICCHOA, BIOCAHKFBAA, JAKPMONBELA);
		}

		::System::Void DINFPAKNLLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_DINFPAKNLLM_OFFSET))(this);
		}

		::System::Void HCDAILOFCLP(::System::Int32 BIOCAHKFBAA, ::ScreenPlayData* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_HCDAILOFCLP_OFFSET))(this, BIOCAHKFBAA, PHHDCIKMJBO);
		}
	};
}
