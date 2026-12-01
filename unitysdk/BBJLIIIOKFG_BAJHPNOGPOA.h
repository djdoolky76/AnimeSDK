#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define BBJLIIIOKFG_BAJHPNOGPOA_AGCGHFHOIOJ_OFFSET UNITYSDK_OFFSET(0x1CEA5550)
#define BBJLIIIOKFG_BAJHPNOGPOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA5540)

inline static constexpr unsigned int BBJLIIIOKFG_BAJHPNOGPOA_TypeDefinitionIndex = 74682;

class BBJLIIIOKFG_BAJHPNOGPOA : public ::System::Object
{
public:
	::UnityEngine::Transform* IHLDAGIKMKN; // 0x10
	::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HCKFMCCMKOP; // 0x18
	::Foundation::AssetPath NIGOILHPKDC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_BAJHPNOGPOA__CTOR_OFFSET))(this);
	}

	::System::Void AGCGHFHOIOJ(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle CJGCAPDMNHI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_BAJHPNOGPOA_AGCGHFHOIOJ_OFFSET))(this, LFBNOKMPBLP, CJGCAPDMNHI);
	}
};
