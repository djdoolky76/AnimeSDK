#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace Proto { class EntityData; }
namespace System { class String; }

#define AB6187DF04364891_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA108470)
#define AB6187DF04364891_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xA108010)
#define AB6187DF04364891_AB09E559E26072C0_1_OFFSET UNITYSDK_OFFSET(0xA1082F0)
#define AB6187DF04364891_AB09E559E26072C0_OFFSET UNITYSDK_OFFSET(0xA107EE0)
#define AB6187DF04364891_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA108240)
#define AB6187DF04364891_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA1083F0)

inline static constexpr unsigned int AB6187DF04364891_TypeDefinitionIndex = 23870;

struct alignas(4) AB6187DF04364891
{
	::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper BE3E6A970BCB4777; // 0x10
	::UnityEngine::Vector2Int F79519E2BF183ED7; // 0x30

	::System::Void AB09E559E26072C0(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + AB6187DF04364891_AB09E559E26072C0_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void A5F9892FC1EA66A3(::Proto::EntityData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + AB6187DF04364891_A5F9892FC1EA66A3_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB6187DF04364891_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void AB09E559E26072C0_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + AB6187DF04364891_AB09E559E26072C0_1_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB6187DF04364891_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB6187DF04364891_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
