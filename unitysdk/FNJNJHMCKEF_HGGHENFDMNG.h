#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class IFLIGANEDIK;
namespace System::Collections { class IList; }

#define FNJNJHMCKEF_HGGHENFDMNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD3DB0)

inline static constexpr unsigned int FNJNJHMCKEF_HGGHENFDMNG_TypeDefinitionIndex = 64837;

class FNJNJHMCKEF_HGGHENFDMNG : public ::System::Object
{
public:
	::IFLIGANEDIK* KFDENPFLIEI; // 0x10
	::System::Collections::IList* FIHPDPCKBMJ; // 0x18
	::System::Collections::IList* IEFLAAJNGBB; // 0x20
	::EFMNFHEMMBN AADBGMDGJPB; // 0x28
	::BMEEHJMEJHI CCKAIFOIEHD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJNJHMCKEF_HGGHENFDMNG__CTOR_OFFSET))(this);
	}
};
