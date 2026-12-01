#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHBFEMNGHMP;

#define AEHNELDBNBD_LEEBOJKFNLC_MPJGEDFBJJE_OFFSET UNITYSDK_OFFSET(0x1469DCA0)
#define AEHNELDBNBD_LEEBOJKFNLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1469D860)

inline static constexpr unsigned int AEHNELDBNBD_LEEBOJKFNLC_TypeDefinitionIndex = 77624;

class AEHNELDBNBD_LEEBOJKFNLC : public ::System::Object
{
public:
	::System::Int32 LABKELEGDBM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHNELDBNBD_LEEBOJKFNLC__CTOR_OFFSET))(this);
	}

	::System::Boolean MPJGEDFBJJE(::EHBFEMNGHMP* MFHIEHEPABP)
	{
		return ((::System::Boolean(*)(::PVOID, ::EHBFEMNGHMP*))((::PBYTE)hIl2Cpp + AEHNELDBNBD_LEEBOJKFNLC_MPJGEDFBJJE_OFFSET))(this, MFHIEHEPABP);
	}
};
