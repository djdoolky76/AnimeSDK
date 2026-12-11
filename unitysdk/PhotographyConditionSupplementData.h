#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConditionSupplementData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHOTOGRAPHYCONDITIONSUPPLEMENTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA60FC90)
#define PHOTOGRAPHYCONDITIONSUPPLEMENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA60FD90)
#define PHOTOGRAPHYCONDITIONSUPPLEMENTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA60FC80)

inline static constexpr unsigned int PhotographyConditionSupplementData_TypeDefinitionIndex = 2786;

class PhotographyConditionSupplementData : public ::ConditionSupplementData
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* trackingNodes; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOTOGRAPHYCONDITIONSUPPLEMENTDATA__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PHOTOGRAPHYCONDITIONSUPPLEMENTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PHOTOGRAPHYCONDITIONSUPPLEMENTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
