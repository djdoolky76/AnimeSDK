#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAJMPCJJGKO_JLBLFPJIAOO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define POHFHEDEPIP_EQUALS_OFFSET UNITYSDK_OFFSET(0x896910)

inline static constexpr unsigned int POHFHEDEPIP_TypeDefinitionIndex = 47326;

struct alignas(8) POHFHEDEPIP
{
	::UnityEngine::Vector3 EEFPFHAMKMM; // 0x10
	::System::Single HEPCKCNCOAM; // 0x1C
	::System::Boolean AAIAMJDPDCK; // 0x20
	::System::Boolean LMIJMODGMAJ; // 0x21
	::System::Byte _padding0[0x6];
	::FAJMPCJJGKO_JLBLFPJIAOO EMKFHFBCLOK; // 0x28
	::UnityEngine::Vector3 JIGFCHFNECP; // 0x58
	::System::Byte _padding1[0x4];
	::System::String* PIBOPPBCCEH; // 0x68

	/*
	::System::Boolean Equals(::POHFHEDEPIP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::POHFHEDEPIP))((::PBYTE)hIl2Cpp + POHFHEDEPIP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
