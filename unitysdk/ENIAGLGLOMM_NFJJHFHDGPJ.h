#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class BJLHJFNLIBL;
class ENIAGLGLOMM;
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define ENIAGLGLOMM_NFJJHFHDGPJ_HFPNFHMJFJM_OFFSET UNITYSDK_OFFSET(0x154D93E0)
#define ENIAGLGLOMM_NFJJHFHDGPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x154D93D0)

inline static constexpr unsigned int ENIAGLGLOMM_NFJJHFHDGPJ_TypeDefinitionIndex = 74270;

class ENIAGLGLOMM_NFJJHFHDGPJ : public ::System::Object
{
public:
	::ENIAGLGLOMM* FNBOEMNMCMG; // 0x10
	::BJLHJFNLIBL* JCACBMCIHFB; // 0x18
	::System::Action* FBOBPCBMJCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_NFJJHFHDGPJ__CTOR_OFFSET))(this);
	}

	::System::Void HFPNFHMJFJM(::Foundation::AssetPath AONNLBOJDED, ::UnityEngine::GameObject* HNCJDLDAJNM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_NFJJHFHDGPJ_HFPNFHMJFJM_OFFSET))(this, AONNLBOJDED, HNCJDLDAJNM);
	}
};
