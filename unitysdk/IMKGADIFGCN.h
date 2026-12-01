#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

class GGMFOCJGCIN;

#define IMKGADIFGCN__CTOR_OFFSET UNITYSDK_OFFSET(0x7DE6E0)

inline static constexpr unsigned int IMKGADIFGCN_TypeDefinitionIndex = 44375;

struct alignas(8) IMKGADIFGCN
{
	::GGMFOCJGCIN* OEBBCAEMNLI; // 0x10
	::Foundation::AssetPath PCPFJCJECKB; // 0x18

	::System::Void _ctor(::GGMFOCJGCIN* KOHODCIHOCM, ::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::GGMFOCJGCIN*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + IMKGADIFGCN__CTOR_OFFSET))(this, KOHODCIHOCM, PNMFOKAHPHG);
	}
};
