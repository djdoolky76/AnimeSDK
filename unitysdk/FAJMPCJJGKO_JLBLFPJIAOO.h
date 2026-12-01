#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }

#define FAJMPCJJGKO_JLBLFPJIAOO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF6E0)

inline static constexpr unsigned int FAJMPCJJGKO_JLBLFPJIAOO_TypeDefinitionIndex = 90112;

struct alignas(8) FAJMPCJJGKO_JLBLFPJIAOO
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::System::Single HEPCKCNCOAM; // 0x1C
	::System::Boolean LMIJMODGMAJ; // 0x20
	::System::Boolean NJLPFAHAFDJ; // 0x21
	::System::Byte _padding0[0x6];
	::MoleMole::Battle::Entity* PDDLLDOPPKK; // 0x28
	::Foundation::ViewObject::ViewObjectHandle FJKLLKKOMOA; // 0x30

	/*
	::System::Boolean Equals(::FAJMPCJJGKO_JLBLFPJIAOO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FAJMPCJJGKO_JLBLFPJIAOO))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JLBLFPJIAOO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
