#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace System { template <typename T> class Comparison_1; }

#define E10378E8E677CCD8_E94400D7AB1C8C0F_F1C18DF8018053BD_OFFSET UNITYSDK_OFFSET(0xB00FEB0)
#define E10378E8E677CCD8_E94400D7AB1C8C0F_FE85EFA9BAB37EF2_OFFSET UNITYSDK_OFFSET(0xB00FE90)
#define E10378E8E677CCD8_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB00FE40)
#define E10378E8E677CCD8_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB00FE80)

inline static constexpr unsigned int E10378E8E677CCD8_E94400D7AB1C8C0F_TypeDefinitionIndex = 5887;

class E10378E8E677CCD8_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::miHoYo::HYG::Entities::EditingEntityData>** StaticGet_EC627F5E31C236D2()
	{
		return (::System::Comparison_1<::miHoYo::HYG::Entities::EditingEntityData>**)Il2CppClass::FromTypeDefinitionIndex(E10378E8E677CCD8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBA00, 2);
	}
	static ::System::Comparison_1<::miHoYo::HYG::Entities::EditingEntityData>** StaticGet_FFAF0CE8E8524F32()
	{
		return (::System::Comparison_1<::miHoYo::HYG::Entities::EditingEntityData>**)Il2CppClass::FromTypeDefinitionIndex(E10378E8E677CCD8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBA08, 2);
	}
	static ::E10378E8E677CCD8_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E10378E8E677CCD8_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E10378E8E677CCD8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBA10, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E10378E8E677CCD8_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 FE85EFA9BAB37EF2(::miHoYo::HYG::Entities::EditingEntityData AFCA99D64D1661F2, ::miHoYo::HYG::Entities::EditingEntityData F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_E94400D7AB1C8C0F_FE85EFA9BAB37EF2_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	::System::Int32 F1C18DF8018053BD(::miHoYo::HYG::Entities::EditingEntityData AFCA99D64D1661F2, ::miHoYo::HYG::Entities::EditingEntityData F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + E10378E8E677CCD8_E94400D7AB1C8C0F_F1C18DF8018053BD_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
