#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HNILBPONILA__CTOR_OFFSET UNITYSDK_OFFSET(0x1601A170)

inline static constexpr unsigned int HNILBPONILA_TypeDefinitionIndex = 79349;

class HNILBPONILA : public ::System::Object
{
public:
	// static const ::System::Int16 DNNIDKOKBKF = 0x0; // 0x0
	// static const ::System::Int16 IBCELJEPDMH = 0x1; // 0x0
	// static const ::System::Int16 NBMEEJBFDEP = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNILBPONILA__CTOR_OFFSET))(this);
	}
};
