#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskStartFailureReason.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"
#include "unitysdk/miHoYo/HYG/Entities/TurnRootMotionMoveTaskRequest.h"

#define F33B5BD60243E8C6_A278EDE68764481E_OFFSET UNITYSDK_OFFSET(0xAF7CD50)
#define F33B5BD60243E8C6_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0xAF7D1F0)
#define F33B5BD60243E8C6_BA022BAE0DFE852C_OFFSET UNITYSDK_OFFSET(0xAF7D420)
#define F33B5BD60243E8C6_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0xAF7D1B0)
#define F33B5BD60243E8C6_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0xAF7CBA0)
#define F33B5BD60243E8C6_BBE57A0E7F82328E_OFFSET UNITYSDK_OFFSET(0xAF7D1E0)
#define F33B5BD60243E8C6_E1747822440D20CD_OFFSET UNITYSDK_OFFSET(0xAF7D2E0)
#define F33B5BD60243E8C6_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0xAF7D1D0)
#define F33B5BD60243E8C6_E4E9673DA6480464_OFFSET UNITYSDK_OFFSET(0xAF7CD40)
#define F33B5BD60243E8C6_EEA1F021B44C5B65_OFFSET UNITYSDK_OFFSET(0xAF7D4F0)
#define F33B5BD60243E8C6_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0xAF7D1C0)
#define F33B5BD60243E8C6_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xAF7D070)
#define F33B5BD60243E8C6_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0xAF7CC80)
#define F33B5BD60243E8C6__CTOR_OFFSET UNITYSDK_OFFSET(0xAF7D900)

inline static constexpr unsigned int F33B5BD60243E8C6_TypeDefinitionIndex = 5642;

class F33B5BD60243E8C6
{
public:
	// static const ::System::Single BB44ED01DC94788E; // 0x0
	::UnityEngine::Vector3 F5A81A499A7573FA; // 0x38
	::System::Boolean B6235EA43B3A57AF; // 0x44
	::System::Boolean B5C39C8DD338AE8D; // 0x45

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6__CTOR_OFFSET))(this);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_FFABF1ED32FE237F_OFFSET))(this);
	}

	::System::Void E4E9673DA6480464(::miHoYo::HYG::Entities::MoveTaskResult BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_E4E9673DA6480464_OFFSET))(this, BB578268137759BE);
	}

	::UnityEngine::Quaternion A278EDE68764481E(::System::Single FF1D51A6DF7E17EF, ::System::Single E8AA35142804F0BC)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_A278EDE68764481E_OFFSET))(this, FF1D51A6DF7E17EF, E8AA35142804F0BC);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::TurnRootMotionMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TurnRootMotionMoveTaskRequest&))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_BA9DB1A789EB049C_OFFSET))(this);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_F3850F778D338378_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Void BBE57A0E7F82328E(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_BBE57A0E7F82328E_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void E1747822440D20CD(::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_E1747822440D20CD_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::MoveTaskStartFailureReason BA022BAE0DFE852C(::miHoYo::HYG::Entities::TurnRootMotionMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::miHoYo::HYG::Entities::MoveTaskStartFailureReason(*)(::PVOID, ::miHoYo::HYG::Entities::TurnRootMotionMoveTaskRequest&))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_BA022BAE0DFE852C_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Void EEA1F021B44C5B65(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F33B5BD60243E8C6_EEA1F021B44C5B65_OFFSET))(this, E137857F053F828C);
	}
};
