#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::StarSea { class StarSeaNPCReactItem; }

#define AE91B56FE04CDB35_E94400D7AB1C8C0F_BAE44F498F88784D_OFFSET UNITYSDK_OFFSET(0xACAD8D0)
#define AE91B56FE04CDB35_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xACAD880)
#define AE91B56FE04CDB35_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xACAD8C0)

inline static constexpr unsigned int AE91B56FE04CDB35_E94400D7AB1C8C0F_TypeDefinitionIndex = 4823;

class AE91B56FE04CDB35_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::AE91B56FE04CDB35_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AE91B56FE04CDB35_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AE91B56FE04CDB35_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB258, 2);
	}
	static ::System::Comparison_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>** StaticGet_A7621A080153E75A()
	{
		return (::System::Comparison_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>**)Il2CppClass::FromTypeDefinitionIndex(AE91B56FE04CDB35_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB260, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 BAE44F498F88784D(::miHoYo::HYG::StarSea::StarSeaNPCReactItem* BF834F5665C88EA2, ::miHoYo::HYG::StarSea::StarSeaNPCReactItem* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::StarSea::StarSeaNPCReactItem*, ::miHoYo::HYG::StarSea::StarSeaNPCReactItem*))((::PBYTE)hIl2Cpp + AE91B56FE04CDB35_E94400D7AB1C8C0F_BAE44F498F88784D_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
