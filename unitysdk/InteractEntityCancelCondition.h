#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ActivityTrackingCancelCondition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define INTERACTENTITYCANCELCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88534E0)
#define INTERACTENTITYCANCELCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8853490)
#define INTERACTENTITYCANCELCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8853480)

inline static constexpr unsigned int InteractEntityCancelCondition_TypeDefinitionIndex = 19395;

class InteractEntityCancelCondition : public ::ActivityTrackingCancelCondition
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* configIds; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERACTENTITYCANCELCONDITION__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + INTERACTENTITYCANCELCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + INTERACTENTITYCANCELCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
