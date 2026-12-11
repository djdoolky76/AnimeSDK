#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey_ValueSharingStrategy.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigData; }
namespace miHoYo::HYG::DataSharing { class UnionDefaultValue; }

#define EBB0FA1EFA4450B9_A2D49665750A580D_OFFSET UNITYSDK_OFFSET(0xA80DF60)
#define EBB0FA1EFA4450B9_A85517CDECA03E5B_OFFSET UNITYSDK_OFFSET(0xA80E1B0)
#define EBB0FA1EFA4450B9_FCCEEEEB8E6A55EB_OFFSET UNITYSDK_OFFSET(0xA80E360)
#define EBB0FA1EFA4450B9__CTOR_OFFSET UNITYSDK_OFFSET(0xA80E110)

inline static constexpr unsigned int EBB0FA1EFA4450B9_TypeDefinitionIndex = 3081;

class EBB0FA1EFA4450B9 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* AA0087D71EB98726; // 0x10
	::miHoYo::HYG::DataSharing::UnionDefaultValue* defaultValue; // 0x18
	::System::Boolean FEC38927639D12EC; // 0x20
	::miHoYo::HYG::DataSharing::UnionDataType ECF5351DA9013B5D; // 0x21
	::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy F8B68B200B974063; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBB0FA1EFA4450B9__CTOR_OFFSET))(this);
	}

	static ::EBB0FA1EFA4450B9* A2D49665750A580D(::miHoYo::HYG::DataSharing::BlackboardConfigData* AA42009FA25CF70C)
	{
		return ((::EBB0FA1EFA4450B9*(*)(::miHoYo::HYG::DataSharing::BlackboardConfigData*))((::PBYTE)hIl2Cpp + EBB0FA1EFA4450B9_A2D49665750A580D_OFFSET))(AA42009FA25CF70C);
	}

	::miHoYo::HYG::DataSharing::BlackboardConfigData* A85517CDECA03E5B()
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBB0FA1EFA4450B9_A85517CDECA03E5B_OFFSET))(this);
	}

	::System::String* FCCEEEEB8E6A55EB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBB0FA1EFA4450B9_FCCEEEEB8E6A55EB_OFFSET))(this);
	}
};
