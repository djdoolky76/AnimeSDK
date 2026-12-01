#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MLNPGHNCMBA.h"

#define PDGBKFJGIDO_PHKOCAILHDL_OFFSET UNITYSDK_OFFSET(0x894C70)

inline static constexpr unsigned int PDGBKFJGIDO_TypeDefinitionIndex = 65659;

struct alignas(4) PDGBKFJGIDO
{
	::UnityEngine::Vector4 BEFADMMKIOA; // 0x10
	::System::Boolean LPLAOKHAJJN; // 0x20

	::System::Void PHKOCAILHDL(::System::Int32 BIOCAHKFBAA, ::MLNPGHNCMBA& FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MLNPGHNCMBA&))((::PBYTE)hIl2Cpp + PDGBKFJGIDO_PHKOCAILHDL_OFFSET))(this, BIOCAHKFBAA, FCHGCOHPANN);
	}
};
