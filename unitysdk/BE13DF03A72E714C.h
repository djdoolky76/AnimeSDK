#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E96631FC14EB85CD.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Display/DisplayRootState.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define BE13DF03A72E714C_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD4D2EE0)
#define BE13DF03A72E714C__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D2EF0)

inline static constexpr unsigned int BE13DF03A72E714C_TypeDefinitionIndex = 18778;

class BE13DF03A72E714C : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Display::DisplayRootState>* F7C2B44C60724EC3; // 0x10
	::System::Nullable_1<::E96631FC14EB85CD> F237BEC946AA2AAC; // 0x18
	::System::Byte _padding0[0x8];
	::F348862B01437127 E56702FC226812A8; // 0x28
	::System::UInt32 FB281A62D67779BB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE13DF03A72E714C__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE13DF03A72E714C_ED3199A04D460530_OFFSET))(this);
	}
};
