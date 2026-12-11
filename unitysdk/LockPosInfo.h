#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class NpcInitialPosInfo;
namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define LOCKPOSINFO_COPYFROM_OFFSET UNITYSDK_OFFSET(0xAC74130)
#define LOCKPOSINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC73FF0)
#define LOCKPOSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAC73FD0)
#define LOCKPOSINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC73FE0)

inline static constexpr unsigned int LockPosInfo_TypeDefinitionIndex = 4725;

class LockPosInfo : public ::LockInfoBase
{
public:
	::miHoYo::HYG::PositionInfo* initPosRule; // 0x10
	::miHoYo::HYG::AI::SelectSceneInfo* initSceneRule; // 0x18
	::System::Boolean checkSceneOnly; // 0x20
	::System::Boolean ignoreValidPosCheck; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single distanceTolerance; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKPOSINFO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKPOSINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKPOSINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void CopyFrom(::NpcInitialPosInfo* F190904ACC9B5A98)
	{
		return ((::System::Void(*)(::PVOID, ::NpcInitialPosInfo*))((::PBYTE)hIl2Cpp + LOCKPOSINFO_COPYFROM_OFFSET))(this, F190904ACC9B5A98);
	}
};
