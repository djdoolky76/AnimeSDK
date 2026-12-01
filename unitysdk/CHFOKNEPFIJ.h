#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;

#define CHFOKNEPFIJ_EPLIJNFOKPO_OFFSET UNITYSDK_OFFSET(0x18F5F400)
#define CHFOKNEPFIJ_NMBILOBGHPO_OFFSET UNITYSDK_OFFSET(0x18F5F6B0)

inline static constexpr unsigned int CHFOKNEPFIJ_TypeDefinitionIndex = 51787;

class CHFOKNEPFIJ : public ::System::Object
{
public:
	static ::System::Void EPLIJNFOKPO(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CHFOKNEPFIJ_EPLIJNFOKPO_OFFSET))(EEMMJIIDEIO, CKIBKCOOHPF);
	}

	static ::System::Void NMBILOBGHPO(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CHFOKNEPFIJ_NMBILOBGHPO_OFFSET))(AADBGMDGJPB);
	}
};
