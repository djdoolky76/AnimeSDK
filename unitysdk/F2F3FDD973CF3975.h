#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

#define F2F3FDD973CF3975_A4C2F547946686CD_OFFSET UNITYSDK_OFFSET(0xAA0B8F0)
#define F2F3FDD973CF3975_E0DA97FA539DF3D1_OFFSET UNITYSDK_OFFSET(0xAA0B900)
#define F2F3FDD973CF3975__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAA0B8E0)
#define F2F3FDD973CF3975__CTOR_OFFSET UNITYSDK_OFFSET(0xAA0B8D0)

inline static constexpr unsigned int F2F3FDD973CF3975_TypeDefinitionIndex = 568;

class F2F3FDD973CF3975 : public ::System::Attribute
{
public:
	::Il2CppArray<::miHoYo::HYG::DataSharing::UnionDataType>* A9780D8067405515; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F3FDD973CF3975__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::Il2CppArray<::miHoYo::HYG::DataSharing::UnionDataType>* F75D906CAE209DD5)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::DataSharing::UnionDataType>*))((::PBYTE)hIl2Cpp + F2F3FDD973CF3975__CTOR_1_OFFSET))(this, F75D906CAE209DD5);
	}

	::System::Void A4C2F547946686CD(::Il2CppArray<::miHoYo::HYG::DataSharing::UnionDataType>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::DataSharing::UnionDataType>*))((::PBYTE)hIl2Cpp + F2F3FDD973CF3975_A4C2F547946686CD_OFFSET))(this, E195662459BB85EA);
	}

	::Il2CppArray<::miHoYo::HYG::DataSharing::UnionDataType>* E0DA97FA539DF3D1()
	{
		return ((::Il2CppArray<::miHoYo::HYG::DataSharing::UnionDataType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F3FDD973CF3975_E0DA97FA539DF3D1_OFFSET))(this);
	}
};
