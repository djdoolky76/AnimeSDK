#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Animation; }

#define NGAHMJPAJCJ_JIDHEPJGBEF_MOIFPNIJDIK_OFFSET UNITYSDK_OFFSET(0x161A5750)
#define NGAHMJPAJCJ_JIDHEPJGBEF__CTOR_OFFSET UNITYSDK_OFFSET(0x161A5740)

inline static constexpr unsigned int NGAHMJPAJCJ_JIDHEPJGBEF_TypeDefinitionIndex = 67064;

class NGAHMJPAJCJ_JIDHEPJGBEF : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::UnityEngine::Animation* ILMBBAJJKMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAHMJPAJCJ_JIDHEPJGBEF__CTOR_OFFSET))(this);
	}

	::System::Void MOIFPNIJDIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAHMJPAJCJ_JIDHEPJGBEF_MOIFPNIJDIK_OFFSET))(this);
	}
};
