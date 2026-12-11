#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainVfxPlayerConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class F08FF315EBD6E62D;
class FAF16CF22B502436;
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG_CREATEVFXPLAYER_OFFSET UNITYSDK_OFFSET(0xAC5A140)
#define MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC59F60)
#define MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAC59F50)
#define MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG___IFIXBASEPROXY_CREATEVFXPLAYER_OFFSET UNITYSDK_OFFSET(0xAC5A130)
#define MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC5A120)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainFlowingLightVfxPlayerConfig_TypeDefinitionIndex = 4671;

	class TrainFlowingLightVfxPlayerConfig : public ::miHoYo::HYG::Entities::TrainVfxPlayerConfig
	{
	public:
		::System::String* propertyName; // 0x10
		::UnityEngine::Vector4 tailEnd; // 0x18
		::UnityEngine::Vector4 headStart; // 0x28
		::UnityEngine::Vector4 bodyStart; // 0x38
		::UnityEngine::Vector4 tailStart; // 0x48
		::System::Single preplay; // 0x58
		::System::Boolean loop; // 0x5C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector4 bodyEnd; // 0x60
		::UnityEngine::Vector4 headEnd; // 0x70
		::System::Single interval; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::FAF16CF22B502436* __iFixBaseProxy_CreateVfxPlayer(::F08FF315EBD6E62D* BB578268137759BE)
		{
			return ((::FAF16CF22B502436*(*)(::PVOID, ::F08FF315EBD6E62D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG___IFIXBASEPROXY_CREATEVFXPLAYER_OFFSET))(this, BB578268137759BE);
		}

		::FAF16CF22B502436* CreateVfxPlayer(::F08FF315EBD6E62D* F0F6F3F0541E783C)
		{
			return ((::FAF16CF22B502436*(*)(::PVOID, ::F08FF315EBD6E62D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINFLOWINGLIGHTVFXPLAYERCONFIG_CREATEVFXPLAYER_OFFSET))(this, F0F6F3F0541E783C);
		}
	};
}
