#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define CONFIGVARTRACKINGINFO_GETSELECTEDTRACKINGINFO_OFFSET UNITYSDK_OFFSET(0xBEB2080)
#define CONFIGVARTRACKINGINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEB1E10)
#define CONFIGVARTRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0xBEB1F60)
#define CONFIGVARTRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBEB1F50)
#define CONFIGVARTRACKINGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEB2140)
#define CONFIGVARTRACKINGINFO___IFIXBASEPROXY_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0xBEB2070)

inline static constexpr unsigned int ConfigVarTrackingInfo_TypeDefinitionIndex = 11057;

class ConfigVarTrackingInfo : public ::TrackingInfoBase
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x18
	::TrackingInfoBase* trueTrackingInfo; // 0x20
	::TrackingInfoBase* falseTrackingInfo; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGVARTRACKINGINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONFIGVARTRACKINGINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + CONFIGVARTRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}

	::System::Void __iFixBaseProxy_SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + CONFIGVARTRACKINGINFO___IFIXBASEPROXY_SETCONFIGVARCONTEXT_OFFSET))(this, BB578268137759BE);
	}

	::TrackingInfoBase* GetSelectedTrackingInfo()
	{
		return ((::TrackingInfoBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGVARTRACKINGINFO_GETSELECTEDTRACKINGINFO_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONFIGVARTRACKINGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
