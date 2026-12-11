#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Network/NetError.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Network { class NetManager_NetErrorPack; }
namespace miHoYo::HYG::Network::Config { class NetErrorConfig_NetErrorCfg; }

#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_FINDCFG_OFFSET UNITYSDK_OFFSET(0xD02EB70)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD02F2B0)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETEDITORCONFIG_OFFSET UNITYSDK_OFFSET(0xD02F610)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETMIHOYOSDKRETCODE_OFFSET UNITYSDK_OFFSET(0xD02EE40)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETNETERRORCONFIG_OFFSET UNITYSDK_OFFSET(0xD02ED40)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETNETERRORPACK_OFFSET UNITYSDK_OFFSET(0xD02F4A0)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETREASONSTRING_OFFSET UNITYSDK_OFFSET(0xD02F090)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD02EDF0)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD02EAA0)

namespace miHoYo::HYG::Network::Config
{
	inline static constexpr unsigned int NetErrorConfig_TypeDefinitionIndex = 1779;

	class NetErrorConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Network::Config::NetErrorConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::Network::Config::NetErrorConfig**)Il2CppClass::FromTypeDefinitionIndex(NetErrorConfig_TypeDefinitionIndex)->GetStaticField(0x105B0, 2);
		}
		static ::System::String** StaticGet_SDKRetCodeTag()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NetErrorConfig_TypeDefinitionIndex)->GetStaticField(0x105B8, 2);
		}
		static ::System::String** StaticGet_CONFIG_FILE_PATH()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NetErrorConfig_TypeDefinitionIndex)->GetStaticField(0x105C0, 2);
		}
		static ::System::String** StaticGet_ASSET_CONFIG_FILE_PATH()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NetErrorConfig_TypeDefinitionIndex)->GetStaticField(0x105C8, 2);
		}
		// static const ::System::Int32 GroupIdOffset = 0x3E8; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* netErrorGroups; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::Network::Config::NetErrorConfig_NetErrorCfg* FindCfg(::miHoYo::HYG::Network::NetError BF2D9C596B514F72)
		{
			return ((::miHoYo::HYG::Network::Config::NetErrorConfig_NetErrorCfg*(*)(::PVOID, ::miHoYo::HYG::Network::NetError))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_FINDCFG_OFFSET))(this, BF2D9C596B514F72);
		}

		::miHoYo::HYG::Network::Config::NetErrorConfig_NetErrorCfg* GetNetErrorConfig(::miHoYo::HYG::Network::NetError BF2D9C596B514F72)
		{
			return ((::miHoYo::HYG::Network::Config::NetErrorConfig_NetErrorCfg*(*)(::PVOID, ::miHoYo::HYG::Network::NetError))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETNETERRORCONFIG_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::String* GetMiHoYoSDKRetCode(::System::Int32 ABF0A19B81CAB3C5)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETMIHOYOSDKRETCODE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::String* GetReasonString(::miHoYo::HYG::Network::Config::NetErrorConfig_NetErrorCfg* A9FF222B598023D1, ::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Int32 ABF0A19B81CAB3C5)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Network::Config::NetErrorConfig_NetErrorCfg*, ::miHoYo::HYG::Network::NetError, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETREASONSTRING_OFFSET))(this, A9FF222B598023D1, BF2D9C596B514F72, ABF0A19B81CAB3C5);
		}

		static ::miHoYo::HYG::Network::Config::NetErrorConfig* GetConfig()
		{
			return ((::miHoYo::HYG::Network::Config::NetErrorConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETCONFIG_OFFSET))();
		}

		::miHoYo::HYG::Network::NetManager_NetErrorPack* GetNetErrorPack(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Int32 ABF0A19B81CAB3C5)
		{
			return ((::miHoYo::HYG::Network::NetManager_NetErrorPack*(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETNETERRORPACK_OFFSET))(this, BF2D9C596B514F72, ABF0A19B81CAB3C5);
		}

		static ::miHoYo::HYG::Network::Config::NetErrorConfig* GetEditorConfig()
		{
			return ((::miHoYo::HYG::Network::Config::NetErrorConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_GETEDITORCONFIG_OFFSET))();
		}
	};
}
