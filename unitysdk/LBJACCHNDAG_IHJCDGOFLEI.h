#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFNLNLCGLBN;

#define LBJACCHNDAG_IHJCDGOFLEI_PFPOKOJNMJE_OFFSET UNITYSDK_OFFSET(0x19758800)
#define LBJACCHNDAG_IHJCDGOFLEI__CTOR_OFFSET UNITYSDK_OFFSET(0x197587F0)

inline static constexpr unsigned int LBJACCHNDAG_IHJCDGOFLEI_TypeDefinitionIndex = 44426;

class LBJACCHNDAG_IHJCDGOFLEI : public ::System::Object
{
public:
	::System::Single CNDIHCHNLCK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJACCHNDAG_IHJCDGOFLEI__CTOR_OFFSET))(this);
	}

	::System::Boolean PFPOKOJNMJE(::OFNLNLCGLBN* ANMGIDBJGHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFNLNLCGLBN*))((::PBYTE)hIl2Cpp + LBJACCHNDAG_IHJCDGOFLEI_PFPOKOJNMJE_OFFSET))(this, ANMGIDBJGHP);
	}
};
