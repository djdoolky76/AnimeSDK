#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrSlotCfg.h"

namespace System { template <typename T> class Comparison_1; }

#define A87A4E8F5F4B1D87_E94400D7AB1C8C0F_B4ADD2761C92CF98_OFFSET UNITYSDK_OFFSET(0x8BE17A0)
#define A87A4E8F5F4B1D87_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8BE1750)
#define A87A4E8F5F4B1D87_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE1790)

inline static constexpr unsigned int A87A4E8F5F4B1D87_E94400D7AB1C8C0F_TypeDefinitionIndex = 20759;

class A87A4E8F5F4B1D87_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg>** StaticGet_FD6DBBBCA1CC7BA5()
	{
		return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BSvnrSlotCfg>**)Il2CppClass::FromTypeDefinitionIndex(A87A4E8F5F4B1D87_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x73D8, 2);
	}
	static ::A87A4E8F5F4B1D87_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A87A4E8F5F4B1D87_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A87A4E8F5F4B1D87_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x73E0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A87A4E8F5F4B1D87_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87A4E8F5F4B1D87_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 B4ADD2761C92CF98(::miHoYo::HYG::ExcelData::BSvnrSlotCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg, ::miHoYo::HYG::ExcelData::BSvnrSlotCfg))((::PBYTE)hIl2Cpp + A87A4E8F5F4B1D87_E94400D7AB1C8C0F_B4ADD2761C92CF98_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
