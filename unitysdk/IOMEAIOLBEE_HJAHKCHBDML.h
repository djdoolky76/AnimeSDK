#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class VNoiseSettings; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define IOMEAIOLBEE_HJAHKCHBDML_NHBGIBIDDHK_OFFSET UNITYSDK_OFFSET(0x1783D700)
#define IOMEAIOLBEE_HJAHKCHBDML__CTOR_OFFSET UNITYSDK_OFFSET(0x1783D6F0)

inline static constexpr unsigned int IOMEAIOLBEE_HJAHKCHBDML_TypeDefinitionIndex = 49991;

class IOMEAIOLBEE_HJAHKCHBDML : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Cameras::VNoiseSettings*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_HJAHKCHBDML__CTOR_OFFSET))(this);
	}

	::System::Void NHBGIBIDDHK(::MoleMole::Cameras::VNoiseSettings* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::VNoiseSettings*))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_HJAHKCHBDML_NHBGIBIDDHK_OFFSET))(this, HBJOMBHDEDL);
	}
};
