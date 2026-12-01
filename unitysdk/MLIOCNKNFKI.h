#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::HollowChessboard { class MatPropertyData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define MLIOCNKNFKI_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x132EB9A0)

inline static constexpr unsigned int MLIOCNKNFKI_TypeDefinitionIndex = 95907;

struct alignas(8) MLIOCNKNFKI
{
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::HollowChessboard::MatPropertyData*>* ANDDJELNHFG; // 0x10

	static ::System::Void FHCPOAENJDB(::UnityEngine::Material* DIBNAONEAPG, ::System::Int32 NGLHPGHIAAK, ::MoleMole::HollowChessboard::MatPropertyData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::MoleMole::HollowChessboard::MatPropertyData*))((::PBYTE)hIl2Cpp + MLIOCNKNFKI_FHCPOAENJDB_OFFSET))(DIBNAONEAPG, NGLHPGHIAAK, PHHDCIKMJBO);
	}
};
