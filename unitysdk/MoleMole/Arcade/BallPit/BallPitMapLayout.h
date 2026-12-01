#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/MiniGame/MiniGameManifest.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FJDHFOKIAAH;
class JFCJKHKIDOP;
class KLGLEKCNPCB;
class MDJJFJIBHDN;
class MICEJMKJOLL;
namespace Foundation { class IRenderElement; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class Volume; }

#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_AWAKE_OFFSET UNITYSDK_OFFSET(0x2029DCC0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_CINJGMCCGJA_OFFSET UNITYSDK_OFFSET(0x202A0EC0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_CONVERTLOGICPOSTOLAYOUTPOS_OFFSET UNITYSDK_OFFSET(0x2028F2F0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_CONVERTSCREENPOSTOLOGICPOS_OFFSET UNITYSDK_OFFSET(0x2029F7E0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_DESTROYTEMPLATEOBJECT_OFFSET UNITYSDK_OFFSET(0x202A07B0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_GDAPKCNJHEM_OFFSET UNITYSDK_OFFSET(0x2029F2B0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2029DCB0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_IMMEHOIPANL_OFFSET UNITYSDK_OFFSET(0x2029EC60)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_INSTANTIATETEMPLATE_OFFSET UNITYSDK_OFFSET(0x2029FFE0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_JHLHFFGLFED_OFFSET UNITYSDK_OFFSET(0x2029DF00)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_JOGAHEMCMNJ_OFFSET UNITYSDK_OFFSET(0x202A0D70)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_JPHFBJLJCEG_OFFSET UNITYSDK_OFFSET(0x202A0D60)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_KFCKEOOLCPG_OFFSET UNITYSDK_OFFSET(0x2029ECC0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_KGDLHAHDCDH_OFFSET UNITYSDK_OFFSET(0x2029E0D0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_LLIGJAOENCL_OFFSET UNITYSDK_OFFSET(0x202A0EF0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_MOCNKLFLGFE_OFFSET UNITYSDK_OFFSET(0x2029F220)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x2029FC80)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x202A0B20)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x2029E9B0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_START_OFFSET UNITYSDK_OFFSET(0x2029DD10)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_UPDATE_OFFSET UNITYSDK_OFFSET(0x2029F100)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x202A0B60)

namespace MoleMole::Arcade::BallPit
{
	inline static constexpr unsigned int BallPitMapLayout_TypeDefinitionIndex = 99013;

	class BallPitMapLayout : public ::MoleMole::MiniGame::MiniGameManifest
	{
	public:
		static ::MoleMole::Arcade::BallPit::BallPitMapLayout** StaticGet__FGIMDGDIFMN_k__BackingField()
		{
			return (::MoleMole::Arcade::BallPit::BallPitMapLayout**)Il2CppClass::FromTypeDefinitionIndex(BallPitMapLayout_TypeDefinitionIndex)->GetStaticField(0x562A0);
		}
		// static const ::System::String* FIEIJLCFJKG; // 0x0
		::System::Single DefaultMapWidth; // 0x50
		::System::Single DefaultMapHeight; // 0x54
		::UnityEngine::GameObject* template_; // 0x58
		::UnityEngine::Transform* EffectRoot; // 0x60
		::UnityEngine::Transform* ObjectPoolRoot; // 0x68
		::UnityEngine::AnimationCurve* CollectItemCurve; // 0x70
		::UnityEngine::Transform* CrosshairTransform; // 0x78
		::UnityEngine::LineRenderer* AimLineRenderer; // 0x80
		::UnityEngine::SpriteRenderer* BGSprite; // 0x88
		::System::Single bgLoopSpeed; // 0x90
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* AMABFACICGN; // 0x98
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* PEGCAKFHFDD; // 0xA0
		::System::Single MIAJLKIAGJB; // 0xA8
		::System::Single POEENIIACMP; // 0xAC
		::System::Boolean LPIKBBHDMIK; // 0xB0
		::System::Byte _padding1[0x7];
		::UnityEngine::Transform* AHOLNNLEPHO; // 0xB8
		::UnityEngine::Transform* OGHLIBBDEKF; // 0xC0
		::UnityEngine::Transform* NKCBNGECFLN; // 0xC8
		::System::Single TopPercent; // 0xD0
		::System::Single BottomPercent; // 0xD4
		::UnityEngine::Rendering::Volume* volume; // 0xD8
		::MICEJMKJOLL* IHHFPJKIILF; // 0xE0
		::JFCJKHKIDOP* IMGOMLLOIDK; // 0xE8
		::System::Single JJPMCFNAAGG; // 0xF0
		::System::Byte _padding2[0x4];
		::UnityEngine::Transform* TipsRoot; // 0xF8
		::UnityEngine::GameObject* TipsTemplate; // 0x100
		::UnityEngine::AnimationCurve* TipsAnim; // 0x108
		::System::Single TipsAnimDuration; // 0x110
		::System::Single TipsAnimBaseScale; // 0x114
		::System::Collections::Generic::List_1<::Foundation::IRenderElement*>* EAPFCHFANLG; // 0x118
		::Foundation::AssetRequestHandle GLOKBHBFPLB; // 0x120
		::FJDHFOKIAAH* BPCOEFHKJDL; // 0x140
		::MDJJFJIBHDN* AJDCMDANMEK; // 0x148
		::KLGLEKCNPCB* PMMLDHNKKOD; // 0x150

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT__CTOR_OFFSET))(this);
		}

		static ::MoleMole::Arcade::BallPit::BallPitMapLayout* get_Instance()
		{
			return ((::MoleMole::Arcade::BallPit::BallPitMapLayout*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_GET_INSTANCE_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_START_OFFSET))(this);
		}

		::System::Void SetConfig(::System::Int32 KBPMIIEKDBA, ::FJDHFOKIAAH* BPCOEFHKJDL, ::MDJJFJIBHDN* AJDCMDANMEK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::FJDHFOKIAAH*, ::MDJJFJIBHDN*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_SETCONFIG_OFFSET))(this, KBPMIIEKDBA, BPCOEFHKJDL, AJDCMDANMEK);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 ConvertLogicPosToLayoutPos(::NNOEKNOENGH LHCBBLIBCLL)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::NNOEKNOENGH))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_CONVERTLOGICPOSTOLAYOUTPOS_OFFSET))(this, LHCBBLIBCLL);
		}

		::NNOEKNOENGH ConvertScreenPosToLogicPos(::UnityEngine::Vector2 JNEBCFKKGFO)
		{
			return ((::NNOEKNOENGH(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_CONVERTSCREENPOSTOLOGICPOS_OFFSET))(this, JNEBCFKKGFO);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::GameObject* InstantiateTemplate()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_INSTANTIATETEMPLATE_OFFSET))(this);
		}

		::System::Void DestroyTemplateObject(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_DESTROYTEMPLATEOBJECT_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Boolean MOCNKLFLGFE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_MOCNKLFLGFE_OFFSET))(this);
		}

		::System::Void KGDLHAHDCDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_KGDLHAHDCDH_OFFSET))(this);
		}

		static ::System::Void JPHFBJLJCEG(::MoleMole::Arcade::BallPit::BallPitMapLayout* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::MoleMole::Arcade::BallPit::BallPitMapLayout*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_JPHFBJLJCEG_OFFSET))(HNKPIJBBEMN);
		}

		::System::Void JOGAHEMCMNJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_JOGAHEMCMNJ_OFFSET))(this);
		}

		::System::Void KFCKEOOLCPG(::System::Int32 KBPMIIEKDBA, ::FJDHFOKIAAH* BPCOEFHKJDL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::FJDHFOKIAAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_KFCKEOOLCPG_OFFSET))(this, KBPMIIEKDBA, BPCOEFHKJDL);
		}

		::System::Void IMMEHOIPANL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_IMMEHOIPANL_OFFSET))(this);
		}

		::UnityEngine::Vector3 CINJGMCCGJA(::NNOEKNOENGH JHCNJMPAMGC)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::NNOEKNOENGH))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_CINJGMCCGJA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void JHLHFFGLFED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_JHLHFFGLFED_OFFSET))(this);
		}

		::KLGLEKCNPCB* LLIGJAOENCL()
		{
			return ((::KLGLEKCNPCB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_LLIGJAOENCL_OFFSET))(this);
		}

		::System::Void GDAPKCNJHEM(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITMAPLAYOUT_GDAPKCNJHEM_OFFSET))(this, HILCHFMJCHO);
		}
	};
}
