#pragma once
#include "unitysdk/unitysdk.h"

class DHPGCBIMPCK;
namespace Foundation { template <typename T> class ObjectPoolOfReusable_1; }
namespace MoleMole { class UIHollowChessPieceParticle; }
namespace MoleMole::Config { class HollowChessboardParticleConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define MAIMGAHKHPO_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x15F3F820)
#define MAIMGAHKHPO_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x15F3F590)
#define MAIMGAHKHPO_LNDDIEDDABF_OFFSET UNITYSDK_OFFSET(0x15F3F650)
#define MAIMGAHKHPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3F4E0)

inline static constexpr unsigned int MAIMGAHKHPO_TypeDefinitionIndex = 40418;

class MAIMGAHKHPO
{
public:
	::DHPGCBIMPCK* JNOGMHAMDIG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::ObjectPoolOfReusable_1<::MoleMole::UIHollowChessPieceParticle*>*>* CCJAKGHOJLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIMGAHKHPO__CTOR_OFFSET))(this);
	}

	::MoleMole::UIHollowChessPieceParticle* LKFGEHPMPCB(::System::String* PNMFOKAHPHG, ::MoleMole::Config::HollowChessboardParticleConfig* HBJOMBHDEDL, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIHollowChessPieceParticle*(*)(::PVOID, ::System::String*, ::MoleMole::Config::HollowChessboardParticleConfig*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MAIMGAHKHPO_LKFGEHPMPCB_OFFSET))(this, PNMFOKAHPHG, HBJOMBHDEDL, IHLDAGIKMKN);
	}

	::System::Void LNDDIEDDABF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIMGAHKHPO_LNDDIEDDABF_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO(::MoleMole::UIHollowChessPieceParticle* LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowChessPieceParticle*))((::PBYTE)hIl2Cpp + MAIMGAHKHPO_JFIIECMHLBO_OFFSET))(this, LIAKPCCGNHN);
	}
};
