#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class LockSharedInfo;
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define SHAREDNPCDATA_GET_SHAREDINFO_OFFSET UNITYSDK_OFFSET(0xA2F46A0)
#define SHAREDNPCDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2F4780)
#define SHAREDNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F46F0)
#define SHAREDNPCDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2F4690)

inline static constexpr unsigned int SharedNpcData_TypeDefinitionIndex = 24516;

class SharedNpcData : public ::LockDataBase
{
public:
	::LockSharedInfo* _sharedInfo; // 0x20
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x28
	::System::UInt32 configId; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHAREDNPCDATA__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SHAREDNPCDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::LockSharedInfo* get_SharedInfo()
	{
		return ((::LockSharedInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SHAREDNPCDATA_GET_SHAREDINFO_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SHAREDNPCDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
