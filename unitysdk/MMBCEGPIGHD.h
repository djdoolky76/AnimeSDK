#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigCounterstroke; }

#define MMBCEGPIGHD__CTOR_OFFSET UNITYSDK_OFFSET(0x144E1460)

inline static constexpr unsigned int MMBCEGPIGHD_TypeDefinitionIndex = 64489;

class MMBCEGPIGHD : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::MoleMole::Config::ConfigCounterstroke* MPDCGJANPEE; // 0x18
	::System::Single NGOFEDALFGN; // 0x20
	::System::Single HFGGKMOKGKI; // 0x24
	::System::Boolean LFOMNFBFFNF; // 0x28
	::System::Boolean KLDOMIEKHGA; // 0x29
	::System::Boolean OGPECJGBEAH; // 0x2A
	::System::Boolean EAIEIEJHIDB; // 0x2B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBCEGPIGHD__CTOR_OFFSET))(this);
	}
};
