#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class OutfitPresetData; }
namespace System { template <typename T> class Comparison_1; }

#define E816CDB637100A43_E94400D7AB1C8C0F_E2B1312A6C3A7638_OFFSET UNITYSDK_OFFSET(0xB330900)
#define E816CDB637100A43_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3308B0)
#define E816CDB637100A43_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB3308F0)

inline static constexpr unsigned int E816CDB637100A43_E94400D7AB1C8C0F_TypeDefinitionIndex = 7173;

class E816CDB637100A43_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E816CDB637100A43_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E816CDB637100A43_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E816CDB637100A43_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC1E0, 2);
	}
	static ::System::Comparison_1<::Proto::OutfitPresetData*>** StaticGet_E859A6B44721727F()
	{
		return (::System::Comparison_1<::Proto::OutfitPresetData*>**)Il2CppClass::FromTypeDefinitionIndex(E816CDB637100A43_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC1E8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E816CDB637100A43_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 E2B1312A6C3A7638(::Proto::OutfitPresetData* BF834F5665C88EA2, ::Proto::OutfitPresetData* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::OutfitPresetData*, ::Proto::OutfitPresetData*))((::PBYTE)hIl2Cpp + E816CDB637100A43_E94400D7AB1C8C0F_E2B1312A6C3A7638_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
