#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace UnityEngine { class Transform; }

#define NNDGLBEJKEI_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x140F9BA0)
#define NNDGLBEJKEI_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x140F9CB0)
#define NNDGLBEJKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x140F9C40)

inline static constexpr unsigned int NNDGLBEJKEI_TypeDefinitionIndex = 63301;

class NNDGLBEJKEI : public ::LNPHFPJPOHO
{
public:
	::UnityEngine::Transform* PJKNHECDLDL; // 0x90
	::System::Boolean EKANNGGPOCE; // 0x98
	::System::Byte _padding0[0x3];
	::System::Single EFPCJMDJJCD; // 0x9C
	::System::Int32 ALFDDEHLOPH; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDGLBEJKEI__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDGLBEJKEI_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDGLBEJKEI_DMCMALDCCNL_OFFSET))(this);
	}
};
