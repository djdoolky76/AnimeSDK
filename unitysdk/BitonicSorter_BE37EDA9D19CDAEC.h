#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }

#define BITONICSORTER_BE37EDA9D19CDAEC__CTOR_OFFSET UNITYSDK_OFFSET(0xC12ED60)

inline static constexpr unsigned int BitonicSorter_BE37EDA9D19CDAEC_TypeDefinitionIndex = 11667;

class BitonicSorter_BE37EDA9D19CDAEC : public ::System::Object
{
public:
	::System::Int32 BA0E8E924DEF02A9; // 0x10
	::System::Int32 BCA4BDF294249A0A; // 0x14
	::System::Int32 AA5FF9A124156904; // 0x18
	::System::Int32 B38B03CC79B24B88; // 0x1C

	::System::Void _ctor(::UnityEngine::ComputeShader* B9985E528343AEEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + BITONICSORTER_BE37EDA9D19CDAEC__CTOR_OFFSET))(this, B9985E528343AEEE);
	}
};
