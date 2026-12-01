#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Animator; }

#define BEFGONDMFKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13743D10)

inline static constexpr unsigned int BEFGONDMFKI_TypeDefinitionIndex = 82344;

class BEFGONDMFKI : public ::System::Object
{
public:
	::UnityEngine::Animator* OMAKEFHEICM; // 0x10
	::System::Int16 GENEEDGGJAH; // 0x18
	::System::Byte _padding0[0x2];
	::System::Single AMDCPGGDAGF; // 0x1C
	::System::Int32 EODNLNKHOHF; // 0x20
	::System::UInt32 JDJHONKJOHM; // 0x24

	::System::Void _ctor(::UnityEngine::Animator* JFBGNFBAIHJ, ::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEFGONDMFKI__CTOR_OFFSET))(this, JFBGNFBAIHJ, MGGDCJKMBEP);
	}
};
