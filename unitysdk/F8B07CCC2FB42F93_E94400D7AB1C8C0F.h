#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace Proto { class CropMarketMessageKey; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class MarketMessageInfo; }

#define F8B07CCC2FB42F93_E94400D7AB1C8C0F_AB09197694E025CA_OFFSET UNITYSDK_OFFSET(0x8709440)
#define F8B07CCC2FB42F93_E94400D7AB1C8C0F_AD3AB09EA101E6B2_OFFSET UNITYSDK_OFFSET(0x8709480)
#define F8B07CCC2FB42F93_E94400D7AB1C8C0F_BA71FE80B2ED9518_OFFSET UNITYSDK_OFFSET(0x87094C0)
#define F8B07CCC2FB42F93_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8709410)
#define F8B07CCC2FB42F93_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8709430)

inline static constexpr unsigned int F8B07CCC2FB42F93_E94400D7AB1C8C0F_TypeDefinitionIndex = 19090;

class F8B07CCC2FB42F93_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::F8B07CCC2FB42F93_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F8B07CCC2FB42F93_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F8B07CCC2FB42F93_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6550, 2);
	}
	static ::System::Comparison_1<::miHoYo::HYG::MarketMessageInfo*>** StaticGet_AE6A3509EEE51037()
	{
		return (::System::Comparison_1<::miHoYo::HYG::MarketMessageInfo*>**)Il2CppClass::FromTypeDefinitionIndex(F8B07CCC2FB42F93_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6558, 2);
	}
	static ::System::Comparison_1<::miHoYo::HYG::MarketMessageInfo*>** StaticGet_BB760B5C31FA41AF()
	{
		return (::System::Comparison_1<::miHoYo::HYG::MarketMessageInfo*>**)Il2CppClass::FromTypeDefinitionIndex(F8B07CCC2FB42F93_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6560, 2);
	}
	static ::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::Proto::CropMarketMessageKey*>** StaticGet_F8876B69D44058ED()
	{
		return (::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::Proto::CropMarketMessageKey*>**)Il2CppClass::FromTypeDefinitionIndex(F8B07CCC2FB42F93_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6568, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 AB09197694E025CA(::miHoYo::HYG::MarketMessageInfo* E7C7C4CD45C4F534, ::miHoYo::HYG::MarketMessageInfo* AA29CB01363F38AD)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::MarketMessageInfo*, ::miHoYo::HYG::MarketMessageInfo*))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_E94400D7AB1C8C0F_AB09197694E025CA_OFFSET))(this, E7C7C4CD45C4F534, AA29CB01363F38AD);
	}

	::System::Int32 AD3AB09EA101E6B2(::miHoYo::HYG::MarketMessageInfo* E7C7C4CD45C4F534, ::miHoYo::HYG::MarketMessageInfo* AA29CB01363F38AD)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::MarketMessageInfo*, ::miHoYo::HYG::MarketMessageInfo*))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_E94400D7AB1C8C0F_AD3AB09EA101E6B2_OFFSET))(this, E7C7C4CD45C4F534, AA29CB01363F38AD);
	}

	::Proto::CropMarketMessageKey* BA71FE80B2ED9518(::System::ValueTuple_2<::System::UInt32, ::System::UInt32> A4976DFCF4542F84)
	{
		return ((::Proto::CropMarketMessageKey*(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_E94400D7AB1C8C0F_BA71FE80B2ED9518_OFFSET))(this, A4976DFCF4542F84);
	}
};
