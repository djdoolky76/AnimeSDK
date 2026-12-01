#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define BLEKOBCDMHI_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0x181A88F0)

inline static constexpr unsigned int BLEKOBCDMHI_TypeDefinitionIndex = 79860;

struct alignas(8) BLEKOBCDMHI
{
	::System::Nullable_1<::UnityEngine::Vector3> FAMHCMKDHNF; // 0x10
	::System::Byte _padding0[0x8];
	::System::Nullable_1<::System::Object*> OCBIKMMDHLN; // 0x20

	/*
	static ::BLEKOBCDMHI JJDFLKAMJCA()
	{
		return ((::BLEKOBCDMHI(*)())((::PBYTE)hIl2Cpp + BLEKOBCDMHI_JJDFLKAMJCA_OFFSET))();
	}
	*/
};
