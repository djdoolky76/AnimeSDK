#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_B78DB8480626C521__CCTOR_OFFSET UNITYSDK_OFFSET(0xC055D90)
#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_B78DB8480626C521__CTOR_OFFSET UNITYSDK_OFFSET(0xC055D80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalWindRealTimeComponent_B78DB8480626C521_TypeDefinitionIndex = 11339;

	class GlobalWindRealTimeComponent_B78DB8480626C521 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_B36DBB0939DBF770()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalWindRealTimeComponent_B78DB8480626C521_TypeDefinitionIndex)->GetStaticField(0x7430, 1);
		}
		static ::System::Int32* StaticGet_A544B7604898929B()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalWindRealTimeComponent_B78DB8480626C521_TypeDefinitionIndex)->GetStaticField(0x7434, 1);
		}
		static ::System::Int32* StaticGet_AD135951E6CE0067()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalWindRealTimeComponent_B78DB8480626C521_TypeDefinitionIndex)->GetStaticField(0x7438, 1);
		}
		static ::System::Int32* StaticGet_EF946D3C66178E9B()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GlobalWindRealTimeComponent_B78DB8480626C521_TypeDefinitionIndex)->GetStaticField(0x743C, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_B78DB8480626C521__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_B78DB8480626C521__CCTOR_OFFSET))();
		}
	};
}
