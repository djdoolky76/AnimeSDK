#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHFMCNIMJOO.h"
#include "unitysdk/DGHBLHEIIOG.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/StaticSceneObjectListLoopType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

class CJNOHDBNOGH;
class CKOACAFJIAD;
class DOANJGKHBAJ;
class MDKBLNPFBHC;
class OCMCOGDOPLN;
class PBJDMDBHNNL;
class PBNBAAGHGEK;
class ScreenPlayData;
namespace MoleMole { class ScreenPlayer; }
namespace MoleMole { class TextureSheetLoopFrame; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LODGroup; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }

#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_AAFCBDGDECJ_OFFSET UNITYSDK_OFFSET(0x1B5B4270)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_AFDOGPOHNDA_OFFSET UNITYSDK_OFFSET(0x1B5B2990)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_AGHPFJBDCCF_OFFSET UNITYSDK_OFFSET(0x1B5B05D0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1B5B3F60)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_BAKBCJHAEDJ_OFFSET UNITYSDK_OFFSET(0x1B5B5AB0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_CNKBAKEJILN_OFFSET UNITYSDK_OFFSET(0x1B5B2160)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DDGCNGHGBOD_OFFSET UNITYSDK_OFFSET(0x1B5B3F20)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DEIBCIODJGL_OFFSET UNITYSDK_OFFSET(0x1B5B4BD0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1B5B1530)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FHCNLIIIPHP_OFFSET UNITYSDK_OFFSET(0x1B5B09D0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FJLLGBMJHED_OFFSET UNITYSDK_OFFSET(0x1B5B2F70)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FJOLNEACHJB_OFFSET UNITYSDK_OFFSET(0x1B5B1410)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FKOHKJHMLNL_OFFSET UNITYSDK_OFFSET(0x1B5B0BB0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_ASYNCREADYREQUESTHANDLEDIC_OFFSET UNITYSDK_OFFSET(0x1B5B02E0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_HASSCREENCONTENT_OFFSET UNITYSDK_OFFSET(0x1B5B0040)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_PREASYNCREQUESTHANDLEDIC_OFFSET UNITYSDK_OFFSET(0x1B5B02C0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1B5B0030)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_TEXTUREREQUESTHANDLEDIC_OFFSET UNITYSDK_OFFSET(0x1B5B02A0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GIGDKGBFKNL_OFFSET UNITYSDK_OFFSET(0x1B5B1270)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GKGPEEJHHDB_OFFSET UNITYSDK_OFFSET(0x1B5B37B0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GLIAIIAKGLF_OFFSET UNITYSDK_OFFSET(0x1B5B5610)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_HCCBCDFONMB_OFFSET UNITYSDK_OFFSET(0x1B5B1EA0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B5B2C20)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KLGGPJFNOBG_OFFSET UNITYSDK_OFFSET(0x1B5B4540)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_LEPNNOLBGIA_OFFSET UNITYSDK_OFFSET(0x1B5B4B70)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1B5B4DD0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_MMOHCMCFFEM_OFFSET UNITYSDK_OFFSET(0x1B5B5E40)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_ODPHMFGMLLA_OFFSET UNITYSDK_OFFSET(0x1B5B5B10)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_OGKFIONEFPG_OFFSET UNITYSDK_OFFSET(0x1B5B1580)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1B5B2350)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PFBDHKJMPDG_OFFSET UNITYSDK_OFFSET(0x1B5B57C0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PKCPBBKGBAK_OFFSET UNITYSDK_OFFSET(0x1B5B2BA0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PKJNBDLGCLP_OFFSET UNITYSDK_OFFSET(0x1B5B14E0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_SET_ASYNCREADYREQUESTHANDLEDIC_OFFSET UNITYSDK_OFFSET(0x1B5B02F0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_SET_PREASYNCREQUESTHANDLEDIC_OFFSET UNITYSDK_OFFSET(0x1B5B02D0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_SET_TEXTUREREQUESTHANDLEDIC_OFFSET UNITYSDK_OFFSET(0x1B5B02B0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5B05C0)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5B0300)

namespace MoleMole
{
	inline static constexpr unsigned int ScreenPlayer_TextureSheet_TypeDefinitionIndex = 43776;

	class ScreenPlayer_TextureSheet : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_PoolCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenPlayer_TextureSheet_TypeDefinitionIndex)->GetStaticField(0x13650);
		}
		::System::Collections::Generic::List_1<::PBJDMDBHNNL*>* floats; // 0x10
		::System::Collections::Generic::List_1<::PBNBAAGHGEK*>* vectors; // 0x18
		::System::Collections::Generic::List_1<::CJNOHDBNOGH*>* matricies; // 0x20
		::System::Collections::Generic::List_1<::CKOACAFJIAD*>* textures; // 0x28
		::System::Collections::Generic::List_1<::OCMCOGDOPLN*>* constantBuffers; // 0x30
		::System::Collections::Generic::List_1<::OCMCOGDOPLN*>* computeBuffers; // 0x38
		::System::Boolean mpbFullCopy; // 0x40
		::System::Byte _padding0[0x3];
		::DGHBLHEIIOG _state; // 0x44
		::MoleMole::StaticSceneObjectListLoopType _staticSceneObjectListLoopType; // 0x48
		::UnityEngine::Vector4 defaultOffset; // 0x4C
		::System::Int32 LogicRenderIndex; // 0x5C
		::System::Int32 LogicMaterialIndex; // 0x60
		::System::Int32 Current_PropertyID_Offset; // 0x64
		::System::Single cacheForceWrapRepeat; // 0x68
		::System::Boolean _isAsyncInitSuccess; // 0x6C
		::System::Byte _padding1[0x3];
		::System::Int32 _initToken; // 0x70
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* _TextureRequestHandleDic_k__BackingField; // 0x78
		::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* initSyncRequestHandleDic; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* _PreAsyncRequestHandleDic_k__BackingField; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture2D*>* _AsyncReadyRequestHandleDic_k__BackingField; // 0x90
		::MDKBLNPFBHC* logic; // 0x98
		::ScreenPlayData* data; // 0xA0
		::UnityEngine::Texture2D* transparentTexture; // 0xA8
		::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>* _startTimeLoopFrames; // 0xB0
		::MoleMole::TextureSheetLoopFrame* _startTimeLoopFrame; // 0xB8
		::System::Action_1<::System::Boolean>* result; // 0xC0
		::System::Int32 runingFrameIndex; // 0xC8
		::System::Byte _padding3[0x4];
		::DOANJGKHBAJ* screenRenderModifyer; // 0xD0
		::UnityEngine::LODGroup* _lODGroup; // 0xD8
		::UnityEngine::MaterialPropertyBlock* renderBlock; // 0xE0
		::BHFMCNIMJOO lodType; // 0xE8
		::System::Byte _padding4[0x4];
		::UnityEngine::Renderer* render; // 0xF0
		::UnityEngine::GameObject* ScreenObject; // 0xF8
		::UnityEngine::Texture2D* currentTexture; // 0x100
		::System::Boolean useInstanceMat; // 0x108
		::System::Byte _padding5[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* renderMaterials; // 0x110

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET__CCTOR_OFFSET))();
		}

		::DGHBLHEIIOG get_State()
		{
			return ((::DGHBLHEIIOG(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_STATE_OFFSET))(this);
		}

		::System::Boolean get_HasScreenContent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_HASSCREENCONTENT_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* get_TextureRequestHandleDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_TEXTUREREQUESTHANDLEDIC_OFFSET))(this);
		}

		::System::Void set_TextureRequestHandleDic(::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_SET_TEXTUREREQUESTHANDLEDIC_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* get_PreAsyncRequestHandleDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_PREASYNCREQUESTHANDLEDIC_OFFSET))(this);
		}

		::System::Void set_PreAsyncRequestHandleDic(::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_SET_PREASYNCREQUESTHANDLEDIC_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture2D*>* get_AsyncReadyRequestHandleDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GET_ASYNCREADYREQUESTHANDLEDIC_OFFSET))(this);
		}

		::System::Void set_AsyncReadyRequestHandleDic(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture2D*>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_SET_ASYNCREADYREQUESTHANDLEDIC_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 AGHPFJBDCCF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_AGHPFJBDCCF_OFFSET))(this);
		}

		::System::Void FKOHKJHMLNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FKOHKJHMLNL_OFFSET))(this);
		}

		::System::Boolean FJOLNEACHJB(::System::Single OBGNHPKGLKP)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FJOLNEACHJB_OFFSET))(this, OBGNHPKGLKP);
		}

		::System::Boolean GIGDKGBFKNL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GIGDKGBFKNL_OFFSET))(this);
		}

		::System::Void PKJNBDLGCLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PKJNBDLGCLP_OFFSET))(this);
		}

		::System::Void EDBCNNNPDBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_EDBCNNNPDBA_OFFSET))(this);
		}

		::System::Void OGKFIONEFPG(::System::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_OGKFIONEFPG_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
		}

		::System::Void HCCBCDFONMB(::System::String* JKCPBPLHCBD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_HCCBCDFONMB_OFFSET))(this, JKCPBPLHCBD);
		}

		::System::Boolean CNKBAKEJILN(::ScreenPlayData* EMJNGIPLMNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_CNKBAKEJILN_OFFSET))(this, EMJNGIPLMNK);
		}

		::System::Void AFDOGPOHNDA(::System::Boolean KECCDGNGFEF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_AFDOGPOHNDA_OFFSET))(this, KECCDGNGFEF);
		}

		static ::System::Void PKCPBBKGBAK(::System::Int32 GFFMHPMPOKP)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PKCPBBKGBAK_OFFSET))(GFFMHPMPOKP);
		}

		::System::Void KBMCCJFGBFI(::UnityEngine::GameObject* KBPHCLLFKBK, ::BHFMCNIMJOO HJIGCKNLNJE, ::ScreenPlayData* PHHDCIKMJBO, ::System::Action_1<::System::Boolean>* FEJGHKDKIIL, ::System::String* HFONKEPNMDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::BHFMCNIMJOO, ::ScreenPlayData*, ::System::Action_1<::System::Boolean>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KBMCCJFGBFI_OFFSET))(this, KBPHCLLFKBK, HJIGCKNLNJE, PHHDCIKMJBO, FEJGHKDKIIL, HFONKEPNMDF);
		}

		::System::Void DDGCNGHGBOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DDGCNGHGBOD_OFFSET))(this);
		}

		::System::Int32 FHCNLIIIPHP(::UnityEngine::Shader* JJIMNLBDPIN)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FHCNLIIIPHP_OFFSET))(this, JJIMNLBDPIN);
		}

		::System::Void APNOPDLLKKA(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_APNOPDLLKKA_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Void KLGGPJFNOBG(::System::String* JNOEDNLJMHN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KLGGPJFNOBG_OFFSET))(this, JNOEDNLJMHN);
		}

		::System::Void FJLLGBMJHED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_FJLLGBMJHED_OFFSET))(this);
		}

		::System::Void LEPNNOLBGIA(::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>* ICBPAJBAEAC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_LEPNNOLBGIA_OFFSET))(this, ICBPAJBAEAC);
		}

		::System::Void DEIBCIODJGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DEIBCIODJGL_OFFSET))(this);
		}

		::System::Boolean AAFCBDGDECJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_AAFCBDGDECJ_OFFSET))(this);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean JAKPMONBELA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_MJPNJNDNLIE_OFFSET))(this, JAKPMONBELA);
		}

		::System::Boolean GKGPEEJHHDB(::BHFMCNIMJOO HJIGCKNLNJE)
		{
			return ((::System::Boolean(*)(::PVOID, ::BHFMCNIMJOO))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GKGPEEJHHDB_OFFSET))(this, HJIGCKNLNJE);
		}

		::System::Void PCNFEKCBABM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PCNFEKCBABM_OFFSET))(this);
		}

		::System::Void PFBDHKJMPDG(::System::String* GJAIDBBKNBF, ::System::Action_2<::UnityEngine::Texture2D*, ::Foundation::AssetRequestHandle>* CJOMFDLAFLI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_2<::UnityEngine::Texture2D*, ::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_PFBDHKJMPDG_OFFSET))(this, GJAIDBBKNBF, CJOMFDLAFLI);
		}

		::System::Void GLIAIIAKGLF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_GLIAIIAKGLF_OFFSET))(this);
		}

		::System::Void BAKBCJHAEDJ(::MoleMole::ScreenPlayer* ODLNPKLEJEJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScreenPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_BAKBCJHAEDJ_OFFSET))(this, ODLNPKLEJEJ);
		}

		::System::Void ODPHMFGMLLA(::System::String* GJAIDBBKNBF, ::UnityEngine::Texture2D* MBJBMGMAFMN, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Texture2D*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_ODPHMFGMLLA_OFFSET))(this, GJAIDBBKNBF, MBJBMGMAFMN, GLOKBHBFPLB);
		}

		::System::Void MMOHCMCFFEM(::UnityEngine::GameObject* KBPHCLLFKBK, ::BHFMCNIMJOO HJIGCKNLNJE, ::ScreenPlayData* PHHDCIKMJBO, ::System::Action_1<::System::Boolean>* GMBLJFAJKIK, ::System::Action_1<::System::Boolean>* AFLODAGGEMJ, ::System::String* HFONKEPNMDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::BHFMCNIMJOO, ::ScreenPlayData*, ::System::Action_1<::System::Boolean>*, ::System::Action_1<::System::Boolean>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_MMOHCMCFFEM_OFFSET))(this, KBPHCLLFKBK, HJIGCKNLNJE, PHHDCIKMJBO, GMBLJFAJKIK, AFLODAGGEMJ, HFONKEPNMDF);
		}
	};
}
