#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E1CF8E0E23377C46;
class EC5CCFCBA6847D69;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::BedSlot { class BedSlotCfgSo; }

#define E169CFF0784395CD_A22B54EEFA233309_OFFSET UNITYSDK_OFFSET(0xD171210)
#define E169CFF0784395CD_AB49F0C9C6C82F07_OFFSET UNITYSDK_OFFSET(0xD171720)
#define E169CFF0784395CD_B87BE90A64FA83CB_OFFSET UNITYSDK_OFFSET(0xD171100)
#define E169CFF0784395CD_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xD1715F0)
#define E169CFF0784395CD_FE65119EF2B25DC6_OFFSET UNITYSDK_OFFSET(0xD171050)
#define E169CFF0784395CD__CTOR_OFFSET UNITYSDK_OFFSET(0xD171110)

inline static constexpr unsigned int E169CFF0784395CD_TypeDefinitionIndex = 17478;

class E169CFF0784395CD : public ::System::Object
{
public:
	::miHoYo::HYG::BedSlot::BedSlotCfgSo* E8ABC2D2BB582E10; // 0x10
	::System::Collections::Generic::List_1<::E1CF8E0E23377C46*>* EAD44DA7549FAC40; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EC5CCFCBA6847D69*>* B0954BDA632EA6A2; // 0x20
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E169CFF0784395CD__CTOR_OFFSET))(this);
	}

	::System::Void FE65119EF2B25DC6(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E169CFF0784395CD_FE65119EF2B25DC6_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::EC5CCFCBA6847D69*>* B87BE90A64FA83CB()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::EC5CCFCBA6847D69*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E169CFF0784395CD_B87BE90A64FA83CB_OFFSET))(this);
	}

	::System::Void A22B54EEFA233309(::miHoYo::HYG::BedSlot::BedSlotCfgSo* E9F48EC3F395476C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedSlotCfgSo*))((::PBYTE)hIl2Cpp + E169CFF0784395CD_A22B54EEFA233309_OFFSET))(this, E9F48EC3F395476C);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E169CFF0784395CD_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::E1CF8E0E23377C46*>* AB49F0C9C6C82F07()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::E1CF8E0E23377C46*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E169CFF0784395CD_AB49F0C9C6C82F07_OFFSET))(this);
	}
};
