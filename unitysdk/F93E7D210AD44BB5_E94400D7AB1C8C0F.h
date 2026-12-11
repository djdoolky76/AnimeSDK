#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeFeature.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define F93E7D210AD44BB5_E94400D7AB1C8C0F_AA447342805E2D30_OFFSET UNITYSDK_OFFSET(0xAE1A610)
#define F93E7D210AD44BB5_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE1A5C0)
#define F93E7D210AD44BB5_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAE1A600)

inline static constexpr unsigned int F93E7D210AD44BB5_E94400D7AB1C8C0F_TypeDefinitionIndex = 5339;

class F93E7D210AD44BB5_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::miHoYo::HYG::OceanRender::GpuQuadTreeFeature, ::System::Boolean>** StaticGet_EB376F4742E0176A()
	{
		return (::System::Func_2<::miHoYo::HYG::OceanRender::GpuQuadTreeFeature, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB5C0, 2);
	}
	static ::F93E7D210AD44BB5_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F93E7D210AD44BB5_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F93E7D210AD44BB5_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB5C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean AA447342805E2D30(::miHoYo::HYG::OceanRender::GpuQuadTreeFeature FB1035D2C0ED555C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::OceanRender::GpuQuadTreeFeature))((::PBYTE)hIl2Cpp + F93E7D210AD44BB5_E94400D7AB1C8C0F_AA447342805E2D30_OFFSET))(this, FB1035D2C0ED555C);
	}
};
