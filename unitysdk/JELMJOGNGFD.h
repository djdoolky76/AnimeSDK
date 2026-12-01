#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define JELMJOGNGFD_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1625ACC0)
#define JELMJOGNGFD_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x1625AD40)
#define JELMJOGNGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1625ADB0)

inline static constexpr unsigned int JELMJOGNGFD_TypeDefinitionIndex = 63391;

class JELMJOGNGFD : public ::System::Object
{
public:
	::System::Int32 HPLBKKJAMMO; // 0x10
	::System::Nullable_1<::System::Single> KMFGLNLHMKD; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELMJOGNGFD__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELMJOGNGFD_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JELMJOGNGFD_IJLDHJNLHLO_OFFSET))(this);
	}
};
