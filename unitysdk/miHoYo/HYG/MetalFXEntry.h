#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define MIHOYO_HYG_METALFXENTRY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xC496750)
#define MIHOYO_HYG_METALFXENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC495AA0)
#define MIHOYO_HYG_METALFXENTRY_ISCHIPSUPPORTED_OFFSET UNITYSDK_OFFSET(0xC496020)
#define MIHOYO_HYG_METALFXENTRY_ISMETALFXON_OFFSET UNITYSDK_OFFSET(0xC496830)
#define MIHOYO_HYG_METALFXENTRY_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0xC495F70)
#define MIHOYO_HYG_METALFXENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC496610)
#define MIHOYO_HYG_METALFXENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC495E50)
#define MIHOYO_HYG_METALFXENTRY_TOBOOL_OFFSET UNITYSDK_OFFSET(0xC495CE0)
#define MIHOYO_HYG_METALFXENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0xC495C30)
#define MIHOYO_HYG_METALFXENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC496A50)
#define MIHOYO_HYG_METALFXENTRY___IFIXBASEPROXY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xC495CD0)
#define MIHOYO_HYG_METALFXENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC495E40)
#define MIHOYO_HYG_METALFXENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC496600)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MetalFXEntry_TypeDefinitionIndex = 13027;

	class MetalFXEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_kIPhoneModelRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MetalFXEntry_TypeDefinitionIndex)->GetStaticField(0xF288, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet_kAppleGpuRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(MetalFXEntry_TypeDefinitionIndex)->GetStaticField(0xF290, 2);
		}
		// static const ::System::Int32 kMinAGen = 0x13; // 0x0
		// static const ::System::Int32 kMinMGen = 0x4; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY___IFIXBASEPROXY_CANENABLE_OFFSET))(this);
		}

		static ::System::Boolean ToBool(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_TOBOOL_OFFSET))(E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		static ::System::Boolean IsSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_ISSUPPORTED_OFFSET))();
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Boolean CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_CANENABLE_OFFSET))(this);
		}

		static ::System::Boolean IsMetalFXOn()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_ISMETALFXON_OFFSET))();
		}

		static ::System::Boolean IsChipSupported(::System::String* E90787F7A748404A, ::System::String* BE26F91167D296CD)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_METALFXENTRY_ISCHIPSUPPORTED_OFFSET))(E90787F7A748404A, BE26F91167D296CD);
		}
	};
}
