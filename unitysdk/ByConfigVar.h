#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingNpcIdInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define BYCONFIGVAR_GETNPCID_OFFSET UNITYSDK_OFFSET(0xA1BD220)
#define BYCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1BD2C0)
#define BYCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BD210)
#define BYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1BD3C0)

inline static constexpr unsigned int ByConfigVar_TypeDefinitionIndex = 24105;

class ByConfigVar : public ::TrackingNpcIdInfo
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcIdConfigVar; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BYCONFIGVAR__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetNpcId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BYCONFIGVAR_GETNPCID_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BYCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
