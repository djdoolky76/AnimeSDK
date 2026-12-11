#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TickEntry.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class AAE474655EAB4FB0;
class E4DC1615CC658CFC;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define E053B50E0853C1D4_A43DF3DC6FA81940_OFFSET UNITYSDK_OFFSET(0xBC892B0)
#define E053B50E0853C1D4_EB45D55956D7B493_OFFSET UNITYSDK_OFFSET(0xBC892C0)
#define E053B50E0853C1D4__CTOR_OFFSET UNITYSDK_OFFSET(0xBC88EB0)

inline static constexpr unsigned int E053B50E0853C1D4_TypeDefinitionIndex = 10376;

class E053B50E0853C1D4 : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::AAE474655EAB4FB0*>* B78E18B6557BBF82; // 0x10

	::System::Void _ctor(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::TickEntry, ::System::Collections::Generic::IEnumerable_1<::E4DC1615CC658CFC*>*>>* A954F03C020A8EBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::TickEntry, ::System::Collections::Generic::IEnumerable_1<::E4DC1615CC658CFC*>*>>*))((::PBYTE)hIl2Cpp + E053B50E0853C1D4__CTOR_OFFSET))(this, A954F03C020A8EBC);
	}

	::System::Void A43DF3DC6FA81940(::System::Collections::Generic::IReadOnlyList_1<::AAE474655EAB4FB0*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::AAE474655EAB4FB0*>*))((::PBYTE)hIl2Cpp + E053B50E0853C1D4_A43DF3DC6FA81940_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AAE474655EAB4FB0*>* EB45D55956D7B493()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AAE474655EAB4FB0*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E053B50E0853C1D4_EB45D55956D7B493_OFFSET))(this);
	}
};
