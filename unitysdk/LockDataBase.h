#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class LockInfoBase;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOCKDATABASE_CLONE_OFFSET UNITYSDK_OFFSET(0xACAF320)
#define LOCKDATABASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACAF490)
#define LOCKDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xACAF400)

inline static constexpr unsigned int LockDataBase_TypeDefinitionIndex = 4830;

class LockDataBase : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LockInfoBase*>* lockInfos; // 0x10
	::System::Boolean isEssential; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKDATABASE__CTOR_OFFSET))(this);
	}

	::LockDataBase* Clone()
	{
		return ((::LockDataBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKDATABASE_CLONE_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKDATABASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
