#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F_AB637B1B346DE5DA_OFFSET UNITYSDK_OFFSET(0xC36E8C0)
#define MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F_B7BD95998C7B4EAA_OFFSET UNITYSDK_OFFSET(0xC36E820)
#define MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC36E7D0)
#define MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC36E810)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ToolSkinModule_E94400D7AB1C8C0F_TypeDefinitionIndex = 12390;

	class ToolSkinModule_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::ToolSkinModule_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::ToolSkinModule_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF160, 2);
		}
		static ::System::Action_1<::System::Int32>** StaticGet_A1193E7DA2B258E8()
		{
			return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF168, 2);
		}
		static ::System::Comparison_1<::System::UInt32>** StaticGet_F27D329F562D91E3()
		{
			return (::System::Comparison_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF170, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 B7BD95998C7B4EAA(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F_B7BD95998C7B4EAA_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void AB637B1B346DE5DA(::System::Int32 FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_E94400D7AB1C8C0F_AB637B1B346DE5DA_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
