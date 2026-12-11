#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IdInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define CONFIGIDBYCONFIGVARINFO_GETID_OFFSET UNITYSDK_OFFSET(0xD114B30)
#define CONFIGIDBYCONFIGVARINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD114BD0)
#define CONFIGIDBYCONFIGVARINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD114CE0)
#define CONFIGIDBYCONFIGVARINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD114CD0)

inline static constexpr unsigned int ConfigIdByConfigVarInfo_TypeDefinitionIndex = 17330;

class ConfigIdByConfigVarInfo : public ::IdInfoBase
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGIDBYCONFIGVARINFO__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGIDBYCONFIGVARINFO_GETID_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONFIGIDBYCONFIGVARINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONFIGIDBYCONFIGVARINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
