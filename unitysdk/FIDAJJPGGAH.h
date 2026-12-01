#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FIDAJJPGGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x13869FE0)

inline static constexpr unsigned int FIDAJJPGGAH_TypeDefinitionIndex = 97021;

class FIDAJJPGGAH : public ::System::Object
{
public:
	::System::String* BGMJBPILAPC; // 0x10
	::UnityEngine::Vector3 FADMMNAGKBK; // 0x18
	::System::Int32 EIHLHAHOKEK; // 0x24
	::System::Single CIAEAPBKPBD; // 0x28
	::System::Boolean NDICJEEMBDJ; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int64 ACPFAOABMHH; // 0x30
	::System::Single NOOPDHHCJCP; // 0x38
	::System::Single FKAPHGDBONM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDAJJPGGAH__CTOR_OFFSET))(this);
	}
};
