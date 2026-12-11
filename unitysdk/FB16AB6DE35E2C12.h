#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { class ConfigVarOfBbConfig; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define FB16AB6DE35E2C12_BE3D35EB3F6771E6_OFFSET UNITYSDK_OFFSET(0x89001B0)
#define FB16AB6DE35E2C12_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x89002B0)
#define FB16AB6DE35E2C12_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x88FFAF0)
#define FB16AB6DE35E2C12_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8900350)
#define FB16AB6DE35E2C12_FC8976F0B7071403_OFFSET UNITYSDK_OFFSET(0x88FFC30)
#define FB16AB6DE35E2C12__CTOR_OFFSET UNITYSDK_OFFSET(0x89002A0)

inline static constexpr unsigned int FB16AB6DE35E2C12_TypeDefinitionIndex = 19690;

class FB16AB6DE35E2C12 : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DataSharing::IConfigVar*>* A2629CEDE2BEA789; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig*>* E9C81C587FAE3645; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB16AB6DE35E2C12__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB16AB6DE35E2C12_F86C5D467503C278_OFFSET))(this);
	}

	::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig* FC8976F0B7071403(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FB16AB6DE35E2C12_FC8976F0B7071403_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB16AB6DE35E2C12_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void BE3D35EB3F6771E6(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig* FF80B05820D0753E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig*))((::PBYTE)hIl2Cpp + FB16AB6DE35E2C12_BE3D35EB3F6771E6_OFFSET))(this, F3750C4E81B54C2E, FF80B05820D0753E);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB16AB6DE35E2C12_F9F7B2FD87445509_OFFSET))(this);
	}
};
