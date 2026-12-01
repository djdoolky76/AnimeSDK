#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Config { class ConfigHack; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_BCBHKDFADHH_OFFSET UNITYSDK_OFFSET(0x1725AB40)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_DMAJHFNIELK_OFFSET UNITYSDK_OFFSET(0x1725A480)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_EABLFICOMGI_OFFSET UNITYSDK_OFFSET(0x1725B9E0)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_FOGPMPFDPLG_OFFSET UNITYSDK_OFFSET(0x172599A0)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1725AAE0)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17259950)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_SETEFFECTSVISIBLE_OFFSET UNITYSDK_OFFSET(0x1725A410)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_TRIGGERINTERACT_OFFSET UNITYSDK_OFFSET(0x1725A3B0)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17259D40)
#define MOLEMOLE_HACKDETECTIVETARGETRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x1725B8B0)

namespace MoleMole
{
	inline static constexpr unsigned int HackDetectiveTargetRenderer_TypeDefinitionIndex = 49714;

	class HackDetectiveTargetRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Foundation::AssetRequestHandle* StaticGet_GOPAJPALEOK()
		{
			return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(HackDetectiveTargetRenderer_TypeDefinitionIndex)->GetStaticField(0x44900);
		}
		static ::UnityEngine::Material** StaticGet_PNJFBCPIGDM()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(HackDetectiveTargetRenderer_TypeDefinitionIndex)->GetStaticField(0x44920);
		}
		// static const ::System::String* NKIOEOEEBLF; // 0x0
		// static const ::System::Reflection::BindingFlags JKJCKCLLFLG = 0x34; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x18
		::UnityEngine::Material* EEJLDNGFGPL; // 0x20
		::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer* COFIPMEOLEJ; // 0x28
		::System::Boolean OKMPFIPOIEF; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single NBEGCDAHBFN; // 0x34
		::UnityEngine::Color GLPOJFAMHLC; // 0x38
		::System::Single BGJMJGGJKCB; // 0x48
		::System::Single OJPFCPCAGJM; // 0x4C
		::System::Single JNEEDNNAOCG; // 0x50
		::System::Single JOLPIJIHMLL; // 0x54
		::System::Boolean OLBIJEDKDLC; // 0x58
		::System::Boolean COPHKFFOFDD; // 0x59
		::System::Boolean EIHKOMDCOCP; // 0x5A
		::System::Boolean CMPPELMAEHL; // 0x5B
		::System::Byte _padding1[0x4];
		::MoleMole::Config::ConfigHack* HBJOMBHDEDL; // 0x60
		::System::Int32 EIBOGENDKCK; // 0x68
		::System::Int32 LFCKBKALILN; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_UPDATE_OFFSET))(this);
		}

		::System::Void TriggerInteract(::System::Boolean CDBPGMMLGIP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_TRIGGERINTERACT_OFFSET))(this, CDBPGMMLGIP);
		}

		::System::Void SetEffectsVisible(::System::Boolean PLNCEOANOJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_SETEFFECTSVISIBLE_OFFSET))(this, PLNCEOANOJJ);
		}

		::System::Void Initialize(::System::Boolean OLBIJEDKDLC, ::System::Boolean COPHKFFOFDD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_INITIALIZE_OFFSET))(this, OLBIJEDKDLC, COPHKFFOFDD);
		}

		static ::System::Boolean EABLFICOMGI(::MoleMole::Config::ConfigHack* MFHIEHEPABP, ::System::String* EDAJEFBOEEA, ::System::Boolean LMABPCEMEEM)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::ConfigHack*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_EABLFICOMGI_OFFSET))(MFHIEHEPABP, EDAJEFBOEEA, LMABPCEMEEM);
		}

		::System::Void DMAJHFNIELK(::System::Boolean PLNCEOANOJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_DMAJHFNIELK_OFFSET))(this, PLNCEOANOJJ);
		}

		::System::Void BCBHKDFADHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_BCBHKDFADHH_OFFSET))(this);
		}

		::System::Void FOGPMPFDPLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKDETECTIVETARGETRENDERER_FOGPMPFDPLG_OFFSET))(this);
		}
	};
}
