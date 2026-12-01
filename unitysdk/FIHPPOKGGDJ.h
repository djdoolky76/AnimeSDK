#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class CustomPoly; }
namespace UnityEngine { class Collider; }

#define FIHPPOKGGDJ_ABBHDJBPDEK_OFFSET UNITYSDK_OFFSET(0x17ECD510)
#define FIHPPOKGGDJ_GCEJFDPKMHC_OFFSET UNITYSDK_OFFSET(0x17ECC9C0)
#define FIHPPOKGGDJ_HPCHMDJFDLF_OFFSET UNITYSDK_OFFSET(0x17ECD480)
#define FIHPPOKGGDJ_ILAHLLMLOKA_OFFSET UNITYSDK_OFFSET(0x17ECD270)
#define FIHPPOKGGDJ_LLLKPFHEGPG_OFFSET UNITYSDK_OFFSET(0x17ECE0D0)

inline static constexpr unsigned int FIHPPOKGGDJ_TypeDefinitionIndex = 65992;

class FIHPPOKGGDJ : public ::System::Object
{
public:
	// static const ::System::Int32 BEEKDPBLIMM = 0x0; // 0x0
	// static const ::System::Int32 NKKDBFDCHLI = 0x1; // 0x0

	static ::System::Void GCEJFDPKMHC(::UnityEngine::Collider* DNDEDPBHDOD, ::MoleMole::CustomPoly* PCHMIDIIEPM, ::System::Boolean FLDLLAGHGGD)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::CustomPoly*, ::System::Boolean))((::PBYTE)hIl2Cpp + FIHPPOKGGDJ_GCEJFDPKMHC_OFFSET))(DNDEDPBHDOD, PCHMIDIIEPM, FLDLLAGHGGD);
	}

	static ::System::Void ABBHDJBPDEK(::MoleMole::EntityHandle MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FIHPPOKGGDJ_ABBHDJBPDEK_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Void ILAHLLMLOKA(::UnityEngine::Collider* DNDEDPBHDOD, ::UnityEngine::Quaternion& AKGLNEIJBMM, ::UnityEngine::Vector3& BLBCOPPEGPJ)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FIHPPOKGGDJ_ILAHLLMLOKA_OFFSET))(DNDEDPBHDOD, AKGLNEIJBMM, BLBCOPPEGPJ);
	}

	static ::System::Void LLLKPFHEGPG(::MoleMole::EntityHandle MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FIHPPOKGGDJ_LLLKPFHEGPG_OFFSET))(MGGDCJKMBEP);
	}

	static ::UnityEngine::Vector3 HPCHMDJFDLF(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FIHPPOKGGDJ_HPCHMDJFDLF_OFFSET))(ONFHHJELJBN);
	}
};
