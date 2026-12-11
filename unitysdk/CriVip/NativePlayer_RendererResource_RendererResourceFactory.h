#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriVip/NativePlayer_RendererResource_RendererType.h"
#include "unitysdk/System/Object.h"

namespace CriVip { class NativePlayer_RendererResource; }
namespace UnityEngine { class Shader; }

#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_BUILD_OFFSET UNITYSDK_OFFSET(0x84767B0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_ADDITIVE_OFFSET UNITYSDK_OFFSET(0x8476CB0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_PLAYERID_OFFSET UNITYSDK_OFFSET(0x8476C90)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x8476C70)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_USERSHADER_OFFSET UNITYSDK_OFFSET(0x8476CD0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_ADDITIVE_OFFSET UNITYSDK_OFFSET(0x8476CC0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_PLAYERID_OFFSET UNITYSDK_OFFSET(0x8476CA0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x8476C80)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_USERSHADER_OFFSET UNITYSDK_OFFSET(0x8476CE0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x84767A0)

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_RendererResource_RendererResourceFactory_TypeDefinitionIndex = 46545;

	class NativePlayer_RendererResource_RendererResourceFactory : public ::System::Object
	{
	public:
		::UnityEngine::Shader* _UserShader_k__BackingField; // 0x10
		::System::Int32 _PlayerId_k__BackingField; // 0x18
		::CriVip::NativePlayer_RendererResource_RendererType _Type_k__BackingField; // 0x1C
		::System::Boolean _Additive_k__BackingField; // 0x20

		::System::Void _ctor(::CriVip::NativePlayer_RendererResource_RendererType F001312809ED3B48, ::System::Int32 AD040102897ED5CE)
		{
			return ((::System::Void(*)(::PVOID, ::CriVip::NativePlayer_RendererResource_RendererType, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY__CTOR_OFFSET))(this, F001312809ED3B48, AD040102897ED5CE);
		}

		::CriVip::NativePlayer_RendererResource_RendererType get_Type()
		{
			return ((::CriVip::NativePlayer_RendererResource_RendererType(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::CriVip::NativePlayer_RendererResource_RendererType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::CriVip::NativePlayer_RendererResource_RendererType))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_PlayerId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_PLAYERID_OFFSET))(this);
		}

		::System::Void set_PlayerId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_PLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Additive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_ADDITIVE_OFFSET))(this);
		}

		::System::Void set_Additive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_ADDITIVE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Shader* get_UserShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_GET_USERSHADER_OFFSET))(this);
		}

		::System::Void set_UserShader(::UnityEngine::Shader* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_SET_USERSHADER_OFFSET))(this, E195662459BB85EA);
		}

		::CriVip::NativePlayer_RendererResource* Build()
		{
			return ((::CriVip::NativePlayer_RendererResource*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCE_RENDERERRESOURCEFACTORY_BUILD_OFFSET))(this);
		}
	};
}
