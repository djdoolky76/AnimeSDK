#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class ALBJMOPBDIJ;
namespace MoleMole::Engine { class MeshStreamingManager; }
namespace UnityEngine { class Object; }

#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_JCDOILNBDLJ_FLMHBDLNOHC_OFFSET UNITYSDK_OFFSET(0x1DD19980)
#define MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_JCDOILNBDLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1DD19970)

namespace MoleMole::Engine
{
	inline static constexpr unsigned int MeshStreamingManager_JCDOILNBDLJ_TypeDefinitionIndex = 82125;

	class MeshStreamingManager_JCDOILNBDLJ : public ::System::Object
	{
	public:
		::MoleMole::Engine::MeshStreamingManager* FNBOEMNMCMG; // 0x10
		::ALBJMOPBDIJ* NMDBOEJNHPK; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_JCDOILNBDLJ__CTOR_OFFSET))(this);
		}

		::System::Void FLMHBDLNOHC(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle BKEJKCDFKHE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_ENGINE_MESHSTREAMINGMANAGER_JCDOILNBDLJ_FLMHBDLNOHC_OFFSET))(this, LFBNOKMPBLP, BKEJKCDFKHE);
		}
	};
}
