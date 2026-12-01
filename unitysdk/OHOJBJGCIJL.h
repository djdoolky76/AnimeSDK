#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define OHOJBJGCIJL_GKPEDEKHEEG_OFFSET UNITYSDK_OFFSET(0x14A0DA30)
#define OHOJBJGCIJL_LGFEGPPNNJA_OFFSET UNITYSDK_OFFSET(0x14A0D8F0)
#define OHOJBJGCIJL_LOEFKGFLHAL_OFFSET UNITYSDK_OFFSET(0x14A0DA20)
#define OHOJBJGCIJL_NCCAOPNNBBK_OFFSET UNITYSDK_OFFSET(0x14A0D980)
#define OHOJBJGCIJL_PMHMALNGIKD_OFFSET UNITYSDK_OFFSET(0x14A0D8E0)
#define OHOJBJGCIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0D8D0)

inline static constexpr unsigned int OHOJBJGCIJL_TypeDefinitionIndex = 89356;

class OHOJBJGCIJL : public ::System::Object
{
public:
	::UnityEngine::Transform* _KBLAHMAGLAI_k__BackingField; // 0x10
	::MoleMole::Config::ConfigHollowChessboard* _DGECEKAALCG_k__BackingField; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL, ::UnityEngine::Transform* ICPIPBJBEJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OHOJBJGCIJL__CTOR_OFFSET))(this, HBJOMBHDEDL, ICPIPBJBEJL);
	}

	::MoleMole::Config::ConfigHollowChessboard* PMHMALNGIKD()
	{
		return ((::MoleMole::Config::ConfigHollowChessboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOJBJGCIJL_PMHMALNGIKD_OFFSET))(this);
	}

	::UnityEngine::GameObject* LGFEGPPNNJA(::System::String* PNMFOKAHPHG)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OHOJBJGCIJL_LGFEGPPNNJA_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NCCAOPNNBBK(::System::String* PNMFOKAHPHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OHOJBJGCIJL_NCCAOPNNBBK_OFFSET))(this, PNMFOKAHPHG, GMMOMGHMCJI);
	}

	::UnityEngine::Transform* LOEFKGFLHAL()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOJBJGCIJL_LOEFKGFLHAL_OFFSET))(this);
	}

	::System::String* GKPEDEKHEEG(::System::String* CBNAHFJMFJE)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OHOJBJGCIJL_GKPEDEKHEEG_OFFSET))(this, CBNAHFJMFJE);
	}
};
