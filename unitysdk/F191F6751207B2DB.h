#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F191F6751207B2DB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBCD8F0)
#define F191F6751207B2DB_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0xCBCDB20)
#define F191F6751207B2DB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCBCD8D0)
#define F191F6751207B2DB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCBCD8C0)
#define F191F6751207B2DB_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0xCBCD8E0)
#define F191F6751207B2DB__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCDB10)

inline static constexpr unsigned int F191F6751207B2DB_TypeDefinitionIndex = 15599;

struct alignas(8) F191F6751207B2DB
{
	::miHoYo::HYG::SkeletonBindingPointTag EAD462C3450DFF94; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::SkeletonBindingPointTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SkeletonBindingPointTag))((::PBYTE)hIl2Cpp + F191F6751207B2DB__CTOR_OFFSET))(this, AF861BD530DB4C30);
	}

	::UnityEngine::Transform* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + F191F6751207B2DB_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F191F6751207B2DB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::SkeletonBindingPointTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::SkeletonBindingPointTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F191F6751207B2DB_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F191F6751207B2DB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::SkeletonBindingPointTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SkeletonBindingPointTag))((::PBYTE)hIl2Cpp + F191F6751207B2DB_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}
};
