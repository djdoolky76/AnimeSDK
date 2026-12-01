#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define LHCKBOKBIIB_HNOKPLEJOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x591A70)

inline static constexpr unsigned int LHCKBOKBIIB_HNOKPLEJOPP_TypeDefinitionIndex = 77422;

struct alignas(8) LHCKBOKBIIB_HNOKPLEJOPP
{
	::System::Action* AMGFBGPMMMK; // 0x10
	::System::Action* FCBNJBABEAC; // 0x18
	::System::Action* AHAIBJJJADF; // 0x20

	::System::Void _ctor(::System::Action* HGLCLKIEGGE, ::System::Action* OGDGJJEHJGG, ::System::Action* LKBALDDOINM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_HNOKPLEJOPP__CTOR_OFFSET))(this, HGLCLKIEGGE, OGDGJJEHJGG, LKBALDDOINM);
	}
};
