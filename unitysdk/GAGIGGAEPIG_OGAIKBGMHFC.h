#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KABKNGMGEMN;

#define GAGIGGAEPIG_OGAIKBGMHFC_AKKGOIFOAEJ_OFFSET UNITYSDK_OFFSET(0x1777D880)
#define GAGIGGAEPIG_OGAIKBGMHFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1777D870)

inline static constexpr unsigned int GAGIGGAEPIG_OGAIKBGMHFC_TypeDefinitionIndex = 49585;

class GAGIGGAEPIG_OGAIKBGMHFC : public ::System::Object
{
public:
	::System::Int32 ABMAOBEIELA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGIGGAEPIG_OGAIKBGMHFC__CTOR_OFFSET))(this);
	}

	::System::Boolean AKKGOIFOAEJ(::KABKNGMGEMN* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::KABKNGMGEMN*))((::PBYTE)hIl2Cpp + GAGIGGAEPIG_OGAIKBGMHFC_AKKGOIFOAEJ_OFFSET))(this, FLECECGLAEC);
	}
};
