#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F_B505C3328853AA2F_OFFSET UNITYSDK_OFFSET(0x9AB8D30)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F_B7BBC4027907C162_OFFSET UNITYSDK_OFFSET(0x9AB8CC0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F_E5058EB306D9147D_OFFSET UNITYSDK_OFFSET(0x9AB8D40)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9AB8C70)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9AB8CB0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetReqOverlayUGUI_E94400D7AB1C8C0F_TypeDefinitionIndex = 2278;

	class NetReqOverlayUGUI_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::ValueTuple_3<::System::Object*, ::System::String*, ::System::String*>, ::System::ValueTuple_2<::System::Object*, ::System::String*>>** StaticGet_E2EAFBF798BE3CF9()
		{
			return (::System::Func_2<::System::ValueTuple_3<::System::Object*, ::System::String*, ::System::String*>, ::System::ValueTuple_2<::System::Object*, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(NetReqOverlayUGUI_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8D28, 2);
		}
		static ::miHoYo::HYG::Network::NetReqOverlayUGUI_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Network::NetReqOverlayUGUI_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(NetReqOverlayUGUI_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8D30, 2);
		}
		static ::System::Action** StaticGet_F27D329F562D91E3()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NetReqOverlayUGUI_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8D38, 2);
		}
		static ::System::Action** StaticGet_F8A56F9339DA3717()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NetReqOverlayUGUI_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8D40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void B7BBC4027907C162()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F_B7BBC4027907C162_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Object*, ::System::String*> B505C3328853AA2F(::System::ValueTuple_3<::System::Object*, ::System::String*, ::System::String*> EFF1A49B2A0B062F)
		{
			return ((::System::ValueTuple_2<::System::Object*, ::System::String*>(*)(::PVOID, ::System::ValueTuple_3<::System::Object*, ::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F_B505C3328853AA2F_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void E5058EB306D9147D()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_E94400D7AB1C8C0F_E5058EB306D9147D_OFFSET))(this);
		}
	};
}
