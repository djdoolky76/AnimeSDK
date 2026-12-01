#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBHPDEAICGM.h"
#include "unitysdk/IBHPDEAICGM_KPEOIPLFPIG.h"

namespace System { class String; }

#define FJKIOPJCCGP_GFBIMOFNOJJ_OFFSET UNITYSDK_OFFSET(0x184E8800)
#define FJKIOPJCCGP_MIIDAJMLCNN_OFFSET UNITYSDK_OFFSET(0x184E87B0)
#define FJKIOPJCCGP__CTOR_OFFSET UNITYSDK_OFFSET(0x184E8850)

inline static constexpr unsigned int FJKIOPJCCGP_TypeDefinitionIndex = 80124;

class FJKIOPJCCGP : public ::IBHPDEAICGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJKIOPJCCGP__CTOR_OFFSET))(this);
	}

	::System::Void MIIDAJMLCNN(::IBHPDEAICGM_KPEOIPLFPIG EDLHIBBHHIK, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::IBHPDEAICGM_KPEOIPLFPIG, ::System::String*))((::PBYTE)hIl2Cpp + FJKIOPJCCGP_MIIDAJMLCNN_OFFSET))(this, EDLHIBBHHIK, NEMKIJAJPDC);
	}

	::System::Void GFBIMOFNOJJ(::IBHPDEAICGM_KPEOIPLFPIG EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::IBHPDEAICGM_KPEOIPLFPIG))((::PBYTE)hIl2Cpp + FJKIOPJCCGP_GFBIMOFNOJJ_OFFSET))(this, EDLHIBBHHIK);
	}
};
