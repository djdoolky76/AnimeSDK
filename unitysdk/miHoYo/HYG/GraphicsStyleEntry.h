#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

namespace System { class Object; }
namespace miHoYo::HYG { class GraphicsStyleEntry_GraphicsStyleOptionData; }

#define MIHOYO_HYG_GRAPHICSSTYLEENTRY_APPLYSATURATIONSPLIT_OFFSET UNITYSDK_OFFSET(0xBBA5020)
#define MIHOYO_HYG_GRAPHICSSTYLEENTRY_DISABLESATURATIONSPLIT_OFFSET UNITYSDK_OFFSET(0xBBA4F30)
#define MIHOYO_HYG_GRAPHICSSTYLEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xBBA4D40)
#define MIHOYO_HYG_GRAPHICSSTYLEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBA4CE0)
#define MIHOYO_HYG_GRAPHICSSTYLEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA5790)
#define MIHOYO_HYG_GRAPHICSSTYLEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xBBA4CD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphicsStyleEntry_TypeDefinitionIndex = 10165;

	class GraphicsStyleEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		static ::System::Int32* StaticGet_SatSplitOffsetId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GraphicsStyleEntry_TypeDefinitionIndex)->GetStaticField(0x8310, 1);
		}
		static ::System::Int32* StaticGet_SatSplitLimitsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GraphicsStyleEntry_TypeDefinitionIndex)->GetStaticField(0x8314, 1);
		}
		static ::System::Int32* StaticGet_SatSplitValueId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GraphicsStyleEntry_TypeDefinitionIndex)->GetStaticField(0x8318, 1);
		}
		// static const ::System::Single MinSoftness; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		static ::System::Void DisableSaturationSplit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY_DISABLESATURATIONSPLIT_OFFSET))();
		}

		static ::System::Void ApplySaturationSplit(::miHoYo::HYG::GraphicsStyleEntry_GraphicsStyleOptionData* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GraphicsStyleEntry_GraphicsStyleOptionData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY_APPLYSATURATIONSPLIT_OFFSET))(A2BA30312AD26BE7);
		}
	};
}
