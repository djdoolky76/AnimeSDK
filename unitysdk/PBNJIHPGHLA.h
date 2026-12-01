#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define PBNJIHPGHLA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1CF15800)
#define PBNJIHPGHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF15840)

inline static constexpr unsigned int PBNJIHPGHLA_TypeDefinitionIndex = 90258;

class PBNJIHPGHLA : public ::System::Object
{
public:
	::System::String* PIBOPPBCCEH; // 0x10
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x18
	::System::Int32 ADIACGJHGDK; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNJIHPGHLA__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNJIHPGHLA_DISPOSE_OFFSET))(this);
	}
};
