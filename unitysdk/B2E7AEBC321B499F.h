#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RangeTriggerData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }

#define B2E7AEBC321B499F_E59B3D68FE993E2C_OFFSET UNITYSDK_OFFSET(0xBCBC450)
#define B2E7AEBC321B499F_FFCBF0AF2434DA45_OFFSET UNITYSDK_OFFSET(0xBCBC6C0)
#define B2E7AEBC321B499F__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBC580)

inline static constexpr unsigned int B2E7AEBC321B499F_TypeDefinitionIndex = 10457;

class B2E7AEBC321B499F : public ::System::Object
{
public:
	::miHoYo::HYG::RangeTriggerData BBFA023846B28E98; // 0x10
	::System::UInt64 FACD45542242DFC4; // 0x58

	::System::Void _ctor(::System::UInt64 ABA6EDC73B55A960, ::UnityEngine::Vector3 BC3E703D4A17B76D, ::System::Single A6192ED9E9F362A3, ::System::Action* E27FDB6CD710A160, ::System::Action* E59610097F3F05B4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + B2E7AEBC321B499F__CTOR_OFFSET))(this, ABA6EDC73B55A960, BC3E703D4A17B76D, A6192ED9E9F362A3, E27FDB6CD710A160, E59610097F3F05B4);
	}

	::System::UInt64 E59B3D68FE993E2C()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B2E7AEBC321B499F_E59B3D68FE993E2C_OFFSET))(this);
	}

	static ::System::Void FFCBF0AF2434DA45()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2E7AEBC321B499F_FFCBF0AF2434DA45_OFFSET))();
	}
};
