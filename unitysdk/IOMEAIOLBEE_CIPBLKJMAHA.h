#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class VNoiseSettings; }
namespace System { template <typename T> class Action_1; }

#define IOMEAIOLBEE_CIPBLKJMAHA_KNEEHHDDIDL_OFFSET UNITYSDK_OFFSET(0x14850050)
#define IOMEAIOLBEE_CIPBLKJMAHA__CTOR_OFFSET UNITYSDK_OFFSET(0x14850040)

inline static constexpr unsigned int IOMEAIOLBEE_CIPBLKJMAHA_TypeDefinitionIndex = 49992;

class IOMEAIOLBEE_CIPBLKJMAHA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Cameras::VNoiseSettings*>* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_CIPBLKJMAHA__CTOR_OFFSET))(this);
	}

	::System::Void KNEEHHDDIDL(::MoleMole::Cameras::VNoiseSettings* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::VNoiseSettings*))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_CIPBLKJMAHA_KNEEHHDDIDL_OFFSET))(this, HBJOMBHDEDL);
	}
};
