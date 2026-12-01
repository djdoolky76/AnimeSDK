#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GODEDDOEKGJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LIJNBEFCEOB;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define HNNIIJPOEDM_HDFMOEHFGAN_OFFSET UNITYSDK_OFFSET(0x18B22090)
#define HNNIIJPOEDM_KADJPBDAKCC_OFFSET UNITYSDK_OFFSET(0x18B21310)
#define HNNIIJPOEDM_KIMDJOEAIDN_OFFSET UNITYSDK_OFFSET(0x18B21CF0)

inline static constexpr unsigned int HNNIIJPOEDM_TypeDefinitionIndex = 64516;

class HNNIIJPOEDM : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 KADJPBDAKCC(::MoleMole::EntityHandle KDGLIEKCDJB, ::GODEDDOEKGJ APBONALBOPP, ::UnityEngine::Vector3 CJKMABCOACH, ::System::String* OJLHOOFGBAJ)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::EntityHandle, ::GODEDDOEKGJ, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + HNNIIJPOEDM_KADJPBDAKCC_OFFSET))(KDGLIEKCDJB, APBONALBOPP, CJKMABCOACH, OJLHOOFGBAJ);
	}

	static ::MoleMole::Battle::Entity* KIMDJOEAIDN(::LIJNBEFCEOB* MCABBPGNOEA)
	{
		return ((::MoleMole::Battle::Entity*(*)(::LIJNBEFCEOB*))((::PBYTE)hIl2Cpp + HNNIIJPOEDM_KIMDJOEAIDN_OFFSET))(MCABBPGNOEA);
	}

	static ::System::Void HDFMOEHFGAN(::MoleMole::Battle::Entity* IHHHCCNGKKE, ::System::UInt32& CPPIBHPJMGM, ::System::UInt32& IMMMHPPONBG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + HNNIIJPOEDM_HDFMOEHFGAN_OFFSET))(IHHHCCNGKKE, CPPIBHPJMGM, IMMMHPPONBG);
	}
};
