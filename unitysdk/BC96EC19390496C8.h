#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Cutscene { class TimelineHideEntityComponent; }

#define BC96EC19390496C8_E76B4ACE44349AFD_OFFSET UNITYSDK_OFFSET(0xB8846F0)
#define BC96EC19390496C8_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xB884910)
#define BC96EC19390496C8__CCTOR_OFFSET UNITYSDK_OFFSET(0xB884860)
#define BC96EC19390496C8__CTOR_OFFSET UNITYSDK_OFFSET(0xB884870)

inline static constexpr unsigned int BC96EC19390496C8_TypeDefinitionIndex = 9202;

class BC96EC19390496C8 : public ::System::Object
{
public:
	static ::miHoYo::HYG::HYGMaterialMod::DitherSource* StaticGet_BCBE9694828E07D1()
	{
		return (::miHoYo::HYG::HYGMaterialMod::DitherSource*)Il2CppClass::FromTypeDefinitionIndex(BC96EC19390496C8_TypeDefinitionIndex)->GetStaticField(0x8078, 1);
	}
	::System::Collections::Generic::HashSet_1<::System::UInt64>* AD34D7812D466552; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC96EC19390496C8__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC96EC19390496C8__CTOR_OFFSET))(this);
	}

	::System::Void E76B4ACE44349AFD(::miHoYo::HYG::Cutscene::TimelineHideEntityComponent* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::TimelineHideEntityComponent*))((::PBYTE)hIl2Cpp + BC96EC19390496C8_E76B4ACE44349AFD_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Void F1CF04019A595BB3(::miHoYo::HYG::Cutscene::TimelineHideEntityComponent* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::TimelineHideEntityComponent*))((::PBYTE)hIl2Cpp + BC96EC19390496C8_F1CF04019A595BB3_OFFSET))(this, B57A48BA7F25F541);
	}
};
