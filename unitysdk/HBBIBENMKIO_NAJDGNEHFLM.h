#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HBBIBENMKIO_NAJDGNEHFLM_OGHJMFIGPIG_OFFSET UNITYSDK_OFFSET(0x15FE0E60)
#define HBBIBENMKIO_NAJDGNEHFLM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE0E50)

inline static constexpr unsigned int HBBIBENMKIO_NAJDGNEHFLM_TypeDefinitionIndex = 66574;

class HBBIBENMKIO_NAJDGNEHFLM : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_NAJDGNEHFLM__CTOR_OFFSET))(this);
	}

	::System::Void OGHJMFIGPIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_NAJDGNEHFLM_OGHJMFIGPIG_OFFSET))(this);
	}
};
