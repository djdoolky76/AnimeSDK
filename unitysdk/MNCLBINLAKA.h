#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJKFBFHHJEA;
class LCMACDNFHMI;
namespace MoleMole::Arcade::BallPit { class BallPitParticleParamOverride; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine::Rendering::Universal { class TextureSheetRenderer; }

#define MNCLBINLAKA__CTOR_OFFSET UNITYSDK_OFFSET(0x20A66A30)

inline static constexpr unsigned int MNCLBINLAKA_TypeDefinitionIndex = 98839;

class MNCLBINLAKA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LCMACDNFHMI*>* MLBBCHANIMD; // 0x10
	::System::String* LECEDGDKOJM; // 0x18
	::UnityEngine::Rendering::Universal::TextureSheetRenderer* DNPPDDKENAC; // 0x20
	::UnityEngine::GameObject* OAJJGKPNIJC; // 0x28
	::Il2CppArray<::UnityEngine::ParticleSystem*>* DMIOHMKDKKB; // 0x30
	::AJKFBFHHJEA* ILIMDJNOIHO; // 0x38
	::MoleMole::Arcade::BallPit::BallPitParticleParamOverride* KGDKAJBOKHP; // 0x40
	::System::Boolean LAEPKFHKEBB; // 0x48
	::System::Boolean MPPIAPCJDPP; // 0x49
	::System::Boolean PCNJFIECBLE; // 0x4A
	::System::Boolean GLJFFCFAMAB; // 0x4B
	::System::Int32 NEHKAADPHBK; // 0x4C
	::System::Single FBMODNJHCJP; // 0x50
	::System::Int32 NBHHKJHAGPL; // 0x54
	::System::UInt32 ACEDIKJBADJ; // 0x58
	::System::Single GMMMOJMLICC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCLBINLAKA__CTOR_OFFSET))(this);
	}
};
