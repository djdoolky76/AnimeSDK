#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigCounterstroke; }

#define JEBILEGPIOB__CTOR_OFFSET UNITYSDK_OFFSET(0x14707A60)

inline static constexpr unsigned int JEBILEGPIOB_TypeDefinitionIndex = 75317;

class JEBILEGPIOB : public ::System::Object
{
public:
	::MoleMole::Config::ConfigCounterstroke* MPDCGJANPEE; // 0x10
	::MoleMole::Battle::Entity* HDHOFCNJHEK; // 0x18
	::System::Boolean PDBBEADCDPO; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 PPAILJMJJEL; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBILEGPIOB__CTOR_OFFSET))(this);
	}
};
