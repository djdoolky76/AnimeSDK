#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJBFBDACDFK.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define GCFDGEMAIMF_BAFCHDBLIPO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x88E6E0)

inline static constexpr unsigned int GCFDGEMAIMF_BAFCHDBLIPO_TypeDefinitionIndex = 89237;

struct alignas(8) GCFDGEMAIMF_BAFCHDBLIPO
{
	::NJBFBDACDFK AMEEDPLPCGA; // 0x10
	::UnityEngine::Vector3 FPKAHLPGPBG; // 0x14
	::System::Single FCCOBCFFJHP; // 0x20
	::System::Single JMOGHKHDPCP; // 0x24
	::System::Int32 MIIAAHPFIGE; // 0x28
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* OBDANPJAHFB; // 0x30
	::UnityEngine::Vector3 BLBCOPPEGPJ; // 0x38

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFDGEMAIMF_BAFCHDBLIPO_MJPNJNDNLIE_OFFSET))(this);
	}
};
