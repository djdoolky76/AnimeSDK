#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingNodeBase.h"
#include "unitysdk/miHoYo/HYG/TrackingTargetNumType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define TRACKINGNODETREE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB70F4F0)
#define TRACKINGNODETREE_TOLIST_1_OFFSET UNITYSDK_OFFSET(0xB70F6D0)
#define TRACKINGNODETREE__CTOR_OFFSET UNITYSDK_OFFSET(0xB70F630)

inline static constexpr unsigned int TrackingNodeTree_TypeDefinitionIndex = 8530;

class TrackingNodeTree : public ::TrackingNodeBase
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* lstTrackingDes; // 0x18
	::System::Boolean operation; // 0x20
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::TrackingTargetNumType numType; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGNODETREE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGNODETREE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Collections::Generic::List_1<::System::Object*>* ToList_1()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGNODETREE_TOLIST_1_OFFSET))(this);
	}
};
