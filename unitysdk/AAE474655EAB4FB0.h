#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TickEntry.h"

class E4DC1615CC658CFC;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AAE474655EAB4FB0_E3A85DD7299C917A_OFFSET UNITYSDK_OFFSET(0x9AEC9E0)
#define AAE474655EAB4FB0_E5558D7784E7FD19_OFFSET UNITYSDK_OFFSET(0x9AEC970)
#define AAE474655EAB4FB0_FAA8181CDC7AD338_OFFSET UNITYSDK_OFFSET(0x9AEC9D0)
#define AAE474655EAB4FB0_FB7EE169271EA443_OFFSET UNITYSDK_OFFSET(0x9AEC9C0)
#define AAE474655EAB4FB0__CTOR_OFFSET UNITYSDK_OFFSET(0x9AEC980)

inline static constexpr unsigned int AAE474655EAB4FB0_TypeDefinitionIndex = 2389;

class AAE474655EAB4FB0 : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::E4DC1615CC658CFC*>* EECA9F514CC4DBEB; // 0x10
	::miHoYo::HYG::TickEntry A2D15D9718870E08; // 0x18

	::System::Void _ctor(::miHoYo::HYG::TickEntry A01AB0D7C9C0C53B, ::System::Collections::Generic::IEnumerable_1<::E4DC1615CC658CFC*>* F06175D3B588EDBB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TickEntry, ::System::Collections::Generic::IEnumerable_1<::E4DC1615CC658CFC*>*))((::PBYTE)hIl2Cpp + AAE474655EAB4FB0__CTOR_OFFSET))(this, A01AB0D7C9C0C53B, F06175D3B588EDBB);
	}

	::System::Void E5558D7784E7FD19(::System::Collections::Generic::IReadOnlyList_1<::E4DC1615CC658CFC*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::E4DC1615CC658CFC*>*))((::PBYTE)hIl2Cpp + AAE474655EAB4FB0_E5558D7784E7FD19_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FB7EE169271EA443(::miHoYo::HYG::TickEntry E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TickEntry))((::PBYTE)hIl2Cpp + AAE474655EAB4FB0_FB7EE169271EA443_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::E4DC1615CC658CFC*>* FAA8181CDC7AD338()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::E4DC1615CC658CFC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAE474655EAB4FB0_FAA8181CDC7AD338_OFFSET))(this);
	}

	::miHoYo::HYG::TickEntry E3A85DD7299C917A()
	{
		return ((::miHoYo::HYG::TickEntry(*)(::PVOID))((::PBYTE)hIl2Cpp + AAE474655EAB4FB0_E3A85DD7299C917A_OFFSET))(this);
	}
};
