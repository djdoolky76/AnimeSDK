#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_AAHGHPDMIDO_OFFSET UNITYSDK_OFFSET(0x1723DCD0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_AIKAIKCLBHA_OFFSET UNITYSDK_OFFSET(0x1723D2F0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1723E340)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_BANKPLEOEGG_OFFSET UNITYSDK_OFFSET(0x1723D870)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_BPDGNMENLGE_OFFSET UNITYSDK_OFFSET(0x1723D650)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_DEDPLCENFAN_OFFSET UNITYSDK_OFFSET(0x1723D730)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_GET__DURATION_OFFSET UNITYSDK_OFFSET(0x1723D420)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_HAGCEADCAHH_OFFSET UNITYSDK_OFFSET(0x1723D690)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1723C900)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_IBHOICKIOEK_OFFSET UNITYSDK_OFFSET(0x1723E1F0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1723C950)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x1723D570)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESVideoPicture_TypeDefinitionIndex = 94771;

	class ESVideoPicture : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		// static const ::System::String* LEAP_FRAME_GROUP_NAME; // 0x0
		::UnityEngine::AnimationCurve* playCurve; // 0x58
		::System::Int32 fps; // 0x60
		::System::Int32 beforeLeapFrame; // 0x64
		::System::Int32 afterLeapFrame; // 0x68
		::System::Byte _padding0[0x4];
		::System::String* materialProperty; // 0x70
		::UnityEngine::Object* fileFolder; // 0x78
		::System::Collections::Generic::List_1<::UnityEngine::Texture*>* textures; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Single get__duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_GET__DURATION_OFFSET))(this);
		}

		::System::Void BPDGNMENLGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_BPDGNMENLGE_OFFSET))(this);
		}

		::System::Void HAGCEADCAHH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_HAGCEADCAHH_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Collections::Generic::List_1<::System::String*>* DEDPLCENFAN()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_DEDPLCENFAN_OFFSET))(this);
		}

		::System::Single AIKAIKCLBHA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_AIKAIKCLBHA_OFFSET))(this);
		}

		::System::Void BANKPLEOEGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_BANKPLEOEGG_OFFSET))(this);
		}

		::System::Single IBHOICKIOEK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_IBHOICKIOEK_OFFSET))(this);
		}

		::System::Void AAHGHPDMIDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_AAHGHPDMIDO_OFFSET))(this);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPICTURE_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
