#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TeleportSelectionType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigTeleportSelectionTrait; }
namespace System { class String; }

#define ACELJHDIJNP_OMPGONLHAPE_OFFSET UNITYSDK_OFFSET(0x14693620)

inline static constexpr unsigned int ACELJHDIJNP_TypeDefinitionIndex = 51689;

struct alignas(8) ACELJHDIJNP
{
	::MoleMole::Config::TeleportSelectionType KHLGBBCGAAP; // 0x10
	::System::Single DNGFAGFDECA; // 0x14
	::System::Single LGACDPKLPGM; // 0x18
	::System::Single KLKPAJFKCNG; // 0x1C
	::System::Boolean KGGCAPJNFPF; // 0x20
	::System::Byte _padding0[0x7];
	::System::String* NHFBFKDJCDG; // 0x28
	::UnityEngine::Vector3 BABBCCJAFCF; // 0x30
	::System::Byte _padding1[0x4];
	::System::String* FNHONGCCBBE; // 0x40
	::System::String* BLOHLIGMHPH; // 0x48
	::System::String* DLPDKIJPONL; // 0x50
	::System::Boolean KCDKMHGIKNH; // 0x58
	::System::Byte _padding2[0x7];
	::System::String* MAHPKFJGNOJ; // 0x60
	::System::String* IDOLJLFJFKP; // 0x68

	/*
	static ::ACELJHDIJNP OMPGONLHAPE(::MoleMole::Config::ConfigTeleportSelectionTrait* AFICMAGLMAH)
	{
		return ((::ACELJHDIJNP(*)(::MoleMole::Config::ConfigTeleportSelectionTrait*))((::PBYTE)hIl2Cpp + ACELJHDIJNP_OMPGONLHAPE_OFFSET))(AFICMAGLMAH);
	}
	*/
};
