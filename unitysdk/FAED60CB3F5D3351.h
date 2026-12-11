#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/PhotoEntityConditionNodeKind.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAED60CB3F5D3351__CTOR_OFFSET UNITYSDK_OFFSET(0x8C96FB0)

inline static constexpr unsigned int FAED60CB3F5D3351_TypeDefinitionIndex = 20873;

class FAED60CB3F5D3351 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EB369A70890D23D9; // 0x10
	::System::Collections::Generic::List_1<::FAED60CB3F5D3351*>* F9F035078442EBB0; // 0x18
	::System::Nullable_1<::System::UInt32> B097E863EE0FD873; // 0x20
	::miHoYo::HYG::PhotoEntityConditionNodeKind AC40A4EEFE9F9793; // 0x28
	::System::Int32 A125FAE2DFB4CF55; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAED60CB3F5D3351__CTOR_OFFSET))(this);
	}
};
