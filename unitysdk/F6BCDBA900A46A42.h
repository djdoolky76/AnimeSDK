#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TutuCardPlayActionKind.h"
#include "unitysdk/Proto/TutuCardSuit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"
#include "unitysdk/miHoYo/HYG/Entities/TuTuCardSuit.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define F6BCDBA900A46A42_A2B80E1D464D1B74_OFFSET UNITYSDK_OFFSET(0x9E69E60)
#define F6BCDBA900A46A42_A8593A4B6009EDAE_OFFSET UNITYSDK_OFFSET(0x9E69F00)
#define F6BCDBA900A46A42_B650029CFFEFDA34_OFFSET UNITYSDK_OFFSET(0x9E69BB0)
#define F6BCDBA900A46A42_B975851892668637_OFFSET UNITYSDK_OFFSET(0x9E69C50)
#define F6BCDBA900A46A42_BFB6DF46AD0E0268_1_OFFSET UNITYSDK_OFFSET(0x9E69980)
#define F6BCDBA900A46A42_BFB6DF46AD0E0268_OFFSET UNITYSDK_OFFSET(0x9E698A0)

inline static constexpr unsigned int F6BCDBA900A46A42_TypeDefinitionIndex = 23220;

class F6BCDBA900A46A42 : public ::System::Object
{
public:
	// static const ::System::String* E1ECB1392A5540CA; // 0x0

	static ::System::ValueTuple_2<::Proto::TutuCardPlayActionKind, ::System::UInt32> BFB6DF46AD0E0268(::miHoYo::HYG::Entities::TabletopGameType A8E697767B371991, ::System::UInt64 A84261C19D1FB119)
	{
		return ((::System::ValueTuple_2<::Proto::TutuCardPlayActionKind, ::System::UInt32>(*)(::miHoYo::HYG::Entities::TabletopGameType, ::System::UInt64))((::PBYTE)hIl2Cpp + F6BCDBA900A46A42_BFB6DF46AD0E0268_OFFSET))(A8E697767B371991, A84261C19D1FB119);
	}

	static ::Proto::TutuCardSuit B650029CFFEFDA34(::miHoYo::HYG::Entities::TuTuCardSuit F26414C46C419C55)
	{
		return ((::Proto::TutuCardSuit(*)(::miHoYo::HYG::Entities::TuTuCardSuit))((::PBYTE)hIl2Cpp + F6BCDBA900A46A42_B650029CFFEFDA34_OFFSET))(F26414C46C419C55);
	}

	static ::System::Boolean B975851892668637(::System::UInt32 AEC6A5A162C30E94, ::System::UInt32 F1ACD32A46555FFF, ::Proto::TutuCardSuit FCEF76011AB2A16F, ::System::UInt32 F94E8482C5601096)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::Proto::TutuCardSuit, ::System::UInt32))((::PBYTE)hIl2Cpp + F6BCDBA900A46A42_B975851892668637_OFFSET))(AEC6A5A162C30E94, F1ACD32A46555FFF, FCEF76011AB2A16F, F94E8482C5601096);
	}

	static ::System::Boolean A8593A4B6009EDAE(::miHoYo::HYG::Entities::Entity B8FFA26302CBA2B9, ::UnityEngine::Vector3& B3393D3E34718CE4, ::UnityEngine::Quaternion& F31E9EE08471B23D)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F6BCDBA900A46A42_A8593A4B6009EDAE_OFFSET))(B8FFA26302CBA2B9, B3393D3E34718CE4, F31E9EE08471B23D);
	}

	static ::miHoYo::HYG::Entities::TuTuCardSuit A2B80E1D464D1B74(::Proto::TutuCardSuit F26414C46C419C55)
	{
		return ((::miHoYo::HYG::Entities::TuTuCardSuit(*)(::Proto::TutuCardSuit))((::PBYTE)hIl2Cpp + F6BCDBA900A46A42_A2B80E1D464D1B74_OFFSET))(F26414C46C419C55);
	}

	static ::System::ValueTuple_2<::Proto::TutuCardPlayActionKind, ::System::UInt32> BFB6DF46AD0E0268_1(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* A1F173720659BF95, ::System::UInt32 B6D9FBADB7614006, ::Proto::TutuCardSuit FCEF76011AB2A16F, ::System::UInt32 F94E8482C5601096)
	{
		return ((::System::ValueTuple_2<::Proto::TutuCardPlayActionKind, ::System::UInt32>(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::UInt32, ::Proto::TutuCardSuit, ::System::UInt32))((::PBYTE)hIl2Cpp + F6BCDBA900A46A42_BFB6DF46AD0E0268_1_OFFSET))(A1F173720659BF95, B6D9FBADB7614006, FCEF76011AB2A16F, F94E8482C5601096);
	}
};
