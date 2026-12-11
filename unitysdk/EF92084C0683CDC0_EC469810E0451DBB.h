#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }

#define EF92084C0683CDC0_EC469810E0451DBB__CTOR_OFFSET UNITYSDK_OFFSET(0xA471380)

inline static constexpr unsigned int EF92084C0683CDC0_EC469810E0451DBB_TypeDefinitionIndex = 24991;

class EF92084C0683CDC0_EC469810E0451DBB : public ::System::Object
{
public:
	::System::Int32 B9ECAB6E3236B296; // 0x10
	::System::Int32 FE5249C64307CF97; // 0x14
	::System::Int32 A4A51C28D1F01C11; // 0x18
	::System::Int32 F0F60AAB0658DD0A; // 0x1C
	::System::Int32 A8135F7699FC2947; // 0x20
	::System::Int32 FB01BCD5C8D12AC1; // 0x24

	::System::Void _ctor(::UnityEngine::ComputeShader* B9985E528343AEEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_EC469810E0451DBB__CTOR_OFFSET))(this, B9985E528343AEEE);
	}
};
