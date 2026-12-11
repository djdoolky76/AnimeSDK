#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define ACEA588953B46611_BC612A62F6F4CC1C__CTOR_OFFSET UNITYSDK_OFFSET(0x8ECCA20)

inline static constexpr unsigned int ACEA588953B46611_BC612A62F6F4CC1C_TypeDefinitionIndex = 21723;

class ACEA588953B46611_BC612A62F6F4CC1C : public ::System::Object
{
public:
	::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E12B5BC694D1978B; // 0x10
	::System::UInt64 A2C3ED24DB8D169F; // 0x18
	::miHoYo::HYG::Entities::Entity EBC24FBA754EF0D9; // 0x20
	::System::Int32 B8F6AA85B7269F28; // 0x30
	::System::Int32 F8D54550E7C8396D; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACEA588953B46611_BC612A62F6F4CC1C__CTOR_OFFSET))(this);
	}
};
