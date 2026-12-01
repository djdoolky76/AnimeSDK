#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Collision; }

#define GMCNFGBBAJC_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x145FEE00)

inline static constexpr unsigned int GMCNFGBBAJC_TypeDefinitionIndex = 80143;

struct alignas(8) GMCNFGBBAJC
{
	::System::Int32 OEIKOGHGBIH; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* BCFIPNOLEFK; // 0x18
	::UnityEngine::Vector3 JOMFADIEDAC; // 0x20
	::UnityEngine::Vector3 ECPIAFIGIBD; // 0x2C
	::System::Single OPOLPBEMENM; // 0x38
	::System::Byte _padding1[0x4];
	::MoleMole::EntityHandle EIOFGPKLJPD; // 0x40

	/*
	static ::GMCNFGBBAJC FCMCFAJKCED(::UnityEngine::Collision* OJNHLDLKHEK, ::MoleMole::EntityHandle EIOFGPKLJPD)
	{
		return ((::GMCNFGBBAJC(*)(::UnityEngine::Collision*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + GMCNFGBBAJC_FCMCFAJKCED_OFFSET))(OJNHLDLKHEK, EIOFGPKLJPD);
	}
	*/
};
