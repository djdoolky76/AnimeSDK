#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingLocationType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define TRACKINGINFOGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x863D0C0)
#define TRACKINGINFOGROUP_INIT_OFFSET UNITYSDK_OFFSET(0x863D1D0)
#define TRACKINGINFOGROUP_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x863D2E0)
#define TRACKINGINFOGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x863D020)

inline static constexpr unsigned int TrackingInfoGroup_TypeDefinitionIndex = 249;

class TrackingInfoGroup : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* infos; // 0x10
	::miHoYo::HYG::TrackingLocationType trackingLocationType; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGINFOGROUP__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGINFOGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void Init(::miHoYo::HYG::TrackingLocationType FB90828B98ACDA50)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TrackingLocationType))((::PBYTE)hIl2Cpp + TRACKINGINFOGROUP_INIT_OFFSET))(this, FB90828B98ACDA50);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + TRACKINGINFOGROUP_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}
};
