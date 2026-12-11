#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ExclusiveChoiceOption;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOCKEXCLUSIVECHOICEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9E0330)
#define LOCKEXCLUSIVECHOICEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB9E0430)
#define LOCKEXCLUSIVECHOICEINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9E0320)

inline static constexpr unsigned int LockExclusiveChoiceInfo_TypeDefinitionIndex = 1107;

class LockExclusiveChoiceInfo : public ::LockInfoBase
{
public:
	::System::Collections::Generic::List_1<::ExclusiveChoiceOption*>* options; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKEXCLUSIVECHOICEINFO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKEXCLUSIVECHOICEINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKEXCLUSIVECHOICEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
