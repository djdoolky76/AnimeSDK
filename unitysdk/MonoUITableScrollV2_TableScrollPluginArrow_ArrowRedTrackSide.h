#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MONOUITABLESCROLLV2_TABLESCROLLPLUGINARROW_ARROWREDTRACKSIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1DC240)

inline static constexpr unsigned int MonoUITableScrollV2_TableScrollPluginArrow_ArrowRedTrackSide_TypeDefinitionIndex = 41662;

class MonoUITableScrollV2_TableScrollPluginArrow_ArrowRedTrackSide : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::JCLOKDEPJPI*>* DesiredNodes; // 0x10
	::JCLOKDEPJPI* ArrowNode; // 0x18
	::System::Collections::Generic::HashSet_1<::JCLOKDEPJPI*>* BoundNodes; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_TABLESCROLLPLUGINARROW_ARROWREDTRACKSIDE__CTOR_OFFSET))(this);
	}
};
