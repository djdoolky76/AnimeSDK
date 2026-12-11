#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7D57C1E63854FAB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8DA5610)
#define F7D57C1E63854FAB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8DA5960)
#define F7D57C1E63854FAB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8DA5950)
#define F7D57C1E63854FAB_F1C5341C54F49964_OFFSET UNITYSDK_OFFSET(0x8DA54D0)

inline static constexpr unsigned int F7D57C1E63854FAB_TypeDefinitionIndex = 21267;

struct alignas(8) F7D57C1E63854FAB
{
	::System::Collections::Generic::List_1<::System::UInt32>* A24E08251D51E2F0; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* F3CF55BEF90CFF0E; // 0x18

	::System::Void F1C5341C54F49964(::System::UInt32 FA16A60531B2FF62)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F7D57C1E63854FAB_F1C5341C54F49964_OFFSET))(this, FA16A60531B2FF62);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7D57C1E63854FAB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D57C1E63854FAB_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + F7D57C1E63854FAB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
