#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Arcade::SnakeDemo { class SnakeMapLayout; }
namespace MoleMole::Arcade::SnakeDemo { class UIMapSnakeBombAnimScript_MOCELOEDPPI; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_AWAKE_OFFSET UNITYSDK_OFFSET(0x20FD6650)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALALPHA_OFFSET UNITYSDK_OFFSET(0x20FD6BE0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALDISTRATIO_OFFSET UNITYSDK_OFFSET(0x20FD6AD0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALDIST_OFFSET UNITYSDK_OFFSET(0x20FD6A70)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALLOGICPOS_OFFSET UNITYSDK_OFFSET(0x20FD6C90)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALSCALE_OFFSET UNITYSDK_OFFSET(0x20FD6B30)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x20FD7D20)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_GET_TEMPLATEIMAGE_OFFSET UNITYSDK_OFFSET(0x20FD65B0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_HFMIEEBCKPH_OFFSET UNITYSDK_OFFSET(0x20FD7080)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_INIT_OFFSET UNITYSDK_OFFSET(0x20FD67A0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_KNFGPHCGNPO_OFFSET UNITYSDK_OFFSET(0x20FD7BC0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MBNIBDAJKGK_OFFSET UNITYSDK_OFFSET(0x20FD8100)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_NGMMGFAJHMA_OFFSET UNITYSDK_OFFSET(0x20FD70F0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_OACNBIAEPFF_OFFSET UNITYSDK_OFFSET(0x20FD7180)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_PLAY_OFFSET UNITYSDK_OFFSET(0x20FD6D10)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_RECYCLEINSTANCE_OFFSET UNITYSDK_OFFSET(0x20FD6980)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_RELEASE_OFFSET UNITYSDK_OFFSET(0x20FD6800)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_RESETCENTERPOS_OFFSET UNITYSDK_OFFSET(0x20FD75C0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT__CTOR_OFFSET UNITYSDK_OFFSET(0x20FD7F70)

namespace MoleMole::Arcade::SnakeDemo
{
	inline static constexpr unsigned int UIMapSnakeBombAnimScript_TypeDefinitionIndex = 100688;

	class UIMapSnakeBombAnimScript : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 maxDistance; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* scaleCurve; // 0x20
		::UnityEngine::AnimationCurve* alphaCurve; // 0x28
		::MoleMole::Arcade::SnakeDemo::SnakeMapLayout* JDJBHALEAKJ; // 0x30
		::System::Int32 AFMGHPOKEHD; // 0x38
		::System::Int32 CACJKMAFKDC; // 0x3C
		::System::Single EOEIJJGHGIL; // 0x40
		::System::Int32 KHJHFHCGNEB; // 0x44
		::System::Int32 JAJPAEAMLLI; // 0x48
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* PEDBJKHIIJF; // 0x50
		::System::Boolean JACAEKPNIMN; // 0x58
		::System::Byte _padding2[0x7];
		::UnityEngine::GameObject* template_; // 0x60
		::System::Collections::Generic::Queue_1<::System::Object*>* BAJOMODLNCG; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UI::Image* get_TemplateImage()
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_GET_TEMPLATEIMAGE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_AWAKE_OFFSET))(this);
		}

		::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript* Init()
		{
			return ((::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_INIT_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_RELEASE_OFFSET))(this);
		}

		::System::Int32 CalDist(::System::Int32 CLNKAKKJGIA, ::System::Int32 HIMMKKMFJGD)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALDIST_OFFSET))(this, CLNKAKKJGIA, HIMMKKMFJGD);
		}

		::System::Single CalDistRatio(::System::Int32 AADNDONCICJ)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALDISTRATIO_OFFSET))(this, AADNDONCICJ);
		}

		::System::Single CalScale(::System::Int32 AADNDONCICJ)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALSCALE_OFFSET))(this, AADNDONCICJ);
		}

		::System::Single CalAlpha(::System::Int32 AADNDONCICJ)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALALPHA_OFFSET))(this, AADNDONCICJ);
		}

		::System::Void CalLogicPos(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32& CLNKAKKJGIA, ::System::Int32& NOIBMFMJHLC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CALLOGICPOS_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, CLNKAKKJGIA, NOIBMFMJHLC);
		}

		::System::Void Play(::UnityEngine::Vector3 JCENFCMOACH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_PLAY_OFFSET))(this, JCENFCMOACH);
		}

		::System::Void ResetCenterPos(::UnityEngine::Vector3 ONFHHJELJBN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_RESETCENTERPOS_OFFSET))(this, ONFHHJELJBN);
		}

		::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript_MOCELOEDPPI* CreateInstance()
		{
			return ((::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript_MOCELOEDPPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_CREATEINSTANCE_OFFSET))(this);
		}

		::System::Void RecycleInstance(::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript_MOCELOEDPPI* CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript_MOCELOEDPPI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_RECYCLEINSTANCE_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Void OACNBIAEPFF(::System::Int32 BCMMHJILEFC, ::System::Int32 PHJBOCMKOJH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_OACNBIAEPFF_OFFSET))(this, BCMMHJILEFC, PHJBOCMKOJH);
		}

		::UnityEngine::Vector3 MBNIBDAJKGK(::UnityEngine::Vector3 NCAEIGALMFG)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MBNIBDAJKGK_OFFSET))(this, NCAEIGALMFG);
		}

		::System::Boolean KNFGPHCGNPO(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_KNFGPHCGNPO_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA);
		}

		::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript_MOCELOEDPPI* NGMMGFAJHMA(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA)
		{
			return ((::MoleMole::Arcade::SnakeDemo::UIMapSnakeBombAnimScript_MOCELOEDPPI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_NGMMGFAJHMA_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA);
		}

		::System::Boolean HFMIEEBCKPH(::System::Int32 CLNKAKKJGIA, ::System::Int32 HIMMKKMFJGD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_HFMIEEBCKPH_OFFSET))(this, CLNKAKKJGIA, HIMMKKMFJGD);
		}
	};
}
