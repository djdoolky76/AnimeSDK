#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NHBBCNAKAAO;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }

#define NHBBCNAKAAO_IMJNEIFFEJM_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x140E09B0)
#define NHBBCNAKAAO_IMJNEIFFEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x140E09A0)

inline static constexpr unsigned int NHBBCNAKAAO_IMJNEIFFEJM_TypeDefinitionIndex = 87445;

class NHBBCNAKAAO_IMJNEIFFEJM : public ::System::Object
{
public:
	::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* KDIGOLHHNFB; // 0x10
	::EFOGHJBMEJN HGPGECOIIOF; // 0x18
	::NHBBCNAKAAO* FNBOEMNMCMG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBBCNAKAAO_IMJNEIFFEJM__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* HNCJDLDAJNM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NHBBCNAKAAO_IMJNEIFFEJM_ODLFGIMHFDH_OFFSET))(this, PNMFOKAHPHG, HNCJDLDAJNM);
	}
};
