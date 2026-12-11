#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }

#define EE3D33E1B06A91DD_E94400D7AB1C8C0F_EC751B4CE37BF9DC_OFFSET UNITYSDK_OFFSET(0xC0FA910)
#define EE3D33E1B06A91DD_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC0FA8C0)
#define EE3D33E1B06A91DD_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC0FA900)

inline static constexpr unsigned int EE3D33E1B06A91DD_E94400D7AB1C8C0F_TypeDefinitionIndex = 11556;

class EE3D33E1B06A91DD_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>** StaticGet_BD6860BB0748C14D()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>**)Il2CppClass::FromTypeDefinitionIndex(EE3D33E1B06A91DD_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEDE8, 2);
	}
	static ::EE3D33E1B06A91DD_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EE3D33E1B06A91DD_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EE3D33E1B06A91DD_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEDF0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EE3D33E1B06A91DD_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3D33E1B06A91DD_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 EC751B4CE37BF9DC(::System::ValueTuple_2<::System::UInt32, ::System::UInt32> BF834F5665C88EA2, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + EE3D33E1B06A91DD_E94400D7AB1C8C0F_EC751B4CE37BF9DC_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
