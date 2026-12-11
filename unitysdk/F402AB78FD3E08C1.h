#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A821B09B135E9B20.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define F402AB78FD3E08C1_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xD40DDE0)
#define F402AB78FD3E08C1_E38202BB1171EC4E_OFFSET UNITYSDK_OFFSET(0xD40DB60)
#define F402AB78FD3E08C1_E93E318F7B6F0B26_OFFSET UNITYSDK_OFFSET(0xD40D9A0)
#define F402AB78FD3E08C1_ECD295760E6ECD3F_OFFSET UNITYSDK_OFFSET(0xD40DB70)
#define F402AB78FD3E08C1_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xD40D560)
#define F402AB78FD3E08C1_F74B9E1B0177A329_OFFSET UNITYSDK_OFFSET(0xD40D6C0)
#define F402AB78FD3E08C1__CTOR_OFFSET UNITYSDK_OFFSET(0xD40DE80)

inline static constexpr unsigned int F402AB78FD3E08C1_TypeDefinitionIndex = 18450;

class F402AB78FD3E08C1 : public ::A821B09B135E9B20
{
public:
	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper B921AB3F885D452F; // 0x10
	::miHoYo::HYG::Entities::Entity A0FF3BB6E6110D88; // 0x5C0
	::System::UInt64 B7408FF011E63AAA; // 0x5D0

	::System::Void _ctor(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F402AB78FD3E08C1__CTOR_OFFSET))(this, FFD02C3754DD2B09);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F402AB78FD3E08C1_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::UnityEngine::Vector3 F74B9E1B0177A329()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F402AB78FD3E08C1_F74B9E1B0177A329_OFFSET))(this);
	}

	::System::UInt64 E38202BB1171EC4E()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + F402AB78FD3E08C1_E38202BB1171EC4E_OFFSET))(this);
	}

	::UnityEngine::Quaternion ECD295760E6ECD3F()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + F402AB78FD3E08C1_ECD295760E6ECD3F_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F402AB78FD3E08C1_E01ABC239F0E88C1_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E93E318F7B6F0B26()
	{
		return ((::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper(*)(::PVOID))((::PBYTE)hIl2Cpp + F402AB78FD3E08C1_E93E318F7B6F0B26_OFFSET))(this);
	}
};
