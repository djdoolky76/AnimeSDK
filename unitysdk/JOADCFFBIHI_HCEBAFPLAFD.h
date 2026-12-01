#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/JOADCFFBIHI_PFIPCJPLIAP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class JOADCFFBIHI;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define JOADCFFBIHI_HCEBAFPLAFD_GKBHPDJLFCK_OFFSET UNITYSDK_OFFSET(0x17891E70)
#define JOADCFFBIHI_HCEBAFPLAFD_NHIINGDCFHP_OFFSET UNITYSDK_OFFSET(0x17891D80)
#define JOADCFFBIHI_HCEBAFPLAFD__CTOR_OFFSET UNITYSDK_OFFSET(0x17891D70)

inline static constexpr unsigned int JOADCFFBIHI_HCEBAFPLAFD_TypeDefinitionIndex = 67580;

class JOADCFFBIHI_HCEBAFPLAFD : public ::System::Object
{
public:
	::System::Action_3<::Foundation::AssetPath, ::System::Int32, ::System::Int32>* OEOAAHJEFJH; // 0x10
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x18
	::JOADCFFBIHI_PFIPCJPLIAP ACBABMDGAFN; // 0x20
	::System::Int32 BIOCAHKFBAA; // 0x24
	::System::UInt64 JCDHPIHPOMM; // 0x28
	::System::Int32 GCIFKOJENPP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HCEBAFPLAFD__CTOR_OFFSET))(this);
	}

	::System::Void NHIINGDCFHP(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* HNCJDLDAJNM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HCEBAFPLAFD_NHIINGDCFHP_OFFSET))(this, GFHIGMFALEB, HNCJDLDAJNM);
	}

	::System::Void GKBHPDJLFCK(::UnityEngine::Object* PCFDCCAFEGO, ::Foundation::AssetRequestHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HCEBAFPLAFD_GKBHPDJLFCK_OFFSET))(this, PCFDCCAFEGO, OIHIBNMFEMG);
	}
};
