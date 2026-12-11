#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B21FB7C66A8CE9CB;
class E44271B4D77D0250;
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define EB70E365EA8D217C_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBE96D90)
#define EB70E365EA8D217C_A357A36051909461_OFFSET UNITYSDK_OFFSET(0xBE96A80)
#define EB70E365EA8D217C_A92EE8E8B3AB6453_OFFSET UNITYSDK_OFFSET(0xBE96CB0)
#define EB70E365EA8D217C_AA20F118F6B5B034_OFFSET UNITYSDK_OFFSET(0xBE97110)
#define EB70E365EA8D217C_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0xBE96BC0)
#define EB70E365EA8D217C_B4B734D0029D85A8_OFFSET UNITYSDK_OFFSET(0xBE96B20)
#define EB70E365EA8D217C_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBE972E0)
#define EB70E365EA8D217C_BDB32166FC999B0B_OFFSET UNITYSDK_OFFSET(0xBE97050)
#define EB70E365EA8D217C_EBA2E92CF04B1B1A_OFFSET UNITYSDK_OFFSET(0xBE96E60)
#define EB70E365EA8D217C_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBE96E70)
#define EB70E365EA8D217C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBE96DA0)
#define EB70E365EA8D217C__CTOR_OFFSET UNITYSDK_OFFSET(0xBE96D50)

inline static constexpr unsigned int EB70E365EA8D217C_TypeDefinitionIndex = 11023;

class EB70E365EA8D217C : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::E44271B4D77D0250* F5269CA1199308AF; // 0x58
	::B21FB7C66A8CE9CB* A73B02F8C218E5C6; // 0x60
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FB10E07AB30064D9; // 0x68
	::System::Nullable_1<::miHoYo::HYG::EntityPerformanceQuality> AE406C6AAE8FE3CF; // 0x70
	::miHoYo::HYG::EntityPerformanceQuality A98BF4E8425DF63B; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C__CTOR_OFFSET))(this);
	}

	::System::Void A357A36051909461()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_A357A36051909461_OFFSET))(this);
	}

	::miHoYo::HYG::EntityPerformanceQuality B4B734D0029D85A8()
	{
		return ((::miHoYo::HYG::EntityPerformanceQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_B4B734D0029D85A8_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_AC6F817A1447E634_OFFSET))(this);
	}

	::System::Void A92EE8E8B3AB6453()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_A92EE8E8B3AB6453_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean EBA2E92CF04B1B1A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_EBA2E92CF04B1B1A_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BDB32166FC999B0B(::miHoYo::HYG::EntityPerformanceQuality F489F8CE4C4D1749)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_BDB32166FC999B0B_OFFSET))(this, F489F8CE4C4D1749);
	}

	::System::Void AA20F118F6B5B034(::miHoYo::HYG::EntityPerformanceQuality F489F8CE4C4D1749)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_AA20F118F6B5B034_OFFSET))(this, F489F8CE4C4D1749);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB70E365EA8D217C_B733EEAA29E5306F_OFFSET))(this);
	}
};
