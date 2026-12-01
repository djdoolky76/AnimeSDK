#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class BJLHJFNLIBL;
class DPNNOHFOABN;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define ENIAGLGLOMM_NGENLBIPAEC_ICEKJHDNBAE_OFFSET UNITYSDK_OFFSET(0x1719E230)
#define ENIAGLGLOMM_NGENLBIPAEC_INOPECOKEML_OFFSET UNITYSDK_OFFSET(0x1719E270)
#define ENIAGLGLOMM_NGENLBIPAEC_KAHAIANAFAB_OFFSET UNITYSDK_OFFSET(0x1719E620)
#define ENIAGLGLOMM_NGENLBIPAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1719E220)

inline static constexpr unsigned int ENIAGLGLOMM_NGENLBIPAEC_TypeDefinitionIndex = 74261;

class ENIAGLGLOMM_NGENLBIPAEC : public ::System::Object
{
public:
	::System::Action_1<::DPNNOHFOABN*>* GDOGEABLGGD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::BJLHJFNLIBL* JCACBMCIHFB; // 0x20
	::System::Int32 IDHKCLCPPFK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_NGENLBIPAEC__CTOR_OFFSET))(this);
	}

	::System::Void ICEKJHDNBAE(::Foundation::AssetPath AONNLBOJDED, ::UnityEngine::GameObject* HNCJDLDAJNM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_NGENLBIPAEC_ICEKJHDNBAE_OFFSET))(this, AONNLBOJDED, HNCJDLDAJNM);
	}

	::System::Void INOPECOKEML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_NGENLBIPAEC_INOPECOKEML_OFFSET))(this);
	}

	::System::Void KAHAIANAFAB(::DPNNOHFOABN* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DPNNOHFOABN*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_NGENLBIPAEC_KAHAIANAFAB_OFFSET))(this, PHHDCIKMJBO);
	}
};
