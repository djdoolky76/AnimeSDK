#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/DispatchType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ConfigDispatch; }
namespace miHoYo::HYG { class ConfigDispatchUrl; }

#define MIHOYO_HYG_GAMECONFIG_GETDATAREVERSION_OFFSET UNITYSDK_OFFSET(0xD1363B0)
#define MIHOYO_HYG_GAMECONFIG_GETDISPATCH_OFFSET UNITYSDK_OFFSET(0xD1369F0)
#define MIHOYO_HYG_GAMECONFIG_GETRESOURCEREVERSION_OFFSET UNITYSDK_OFFSET(0xD1366F0)
#define MIHOYO_HYG_GAMECONFIG_GETSILENCEDATAREVERSION_OFFSET UNITYSDK_OFFSET(0xD1364B0)
#define MIHOYO_HYG_GAMECONFIG_GET_CURSERVERLANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0xD136B40)
#define MIHOYO_HYG_GAMECONFIG_INITDEFAULTLANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0xD1367F0)
#define MIHOYO_HYG_GAMECONFIG_ISCN_OFFSET UNITYSDK_OFFSET(0xD1365B0)
#define MIHOYO_HYG_GAMECONFIG_SET_CURSERVERLANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0xD1363A0)
#define MIHOYO_HYG_GAMECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD136B60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameConfig_TypeDefinitionIndex = 17388;

	class GameConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* PackageBuildId; // 0x0
		::System::Boolean useDownloadRes; // 0x18
		::System::Boolean useWhiteBoxRes; // 0x19
		::System::Byte _padding0[0x6];
		::System::String* version; // 0x20
		::System::Int32 chanelID; // 0x28
		::System::Byte _padding1[0x4];
		::System::String* channelName; // 0x30
		::System::String* area; // 0x38
		::System::String* Env; // 0x40
		::System::String* region; // 0x48
		::System::String* changeList; // 0x50
		::System::String* engineChangelist; // 0x58
		::System::String* engineVision; // 0x60
		::System::String* GAME_BIZ; // 0x68
		::System::String* GAME_Name; // 0x70
		::System::String* BundleBuildId; // 0x78
		::System::String* stage; // 0x80
		::System::String* platform; // 0x88
		::System::String* process; // 0x90
		::System::String* resultPath; // 0x98
		::System::Boolean enableCrash; // 0xA0
		::System::Boolean enableGameLog; // 0xA1
		::System::Boolean enableMemory; // 0xA2
		::System::Boolean enableFPS; // 0xA3
		::System::Boolean enableMetricsKit; // 0xA4
		::System::Byte _padding2[0x3];
		::System::String* packageName; // 0xA8
		::System::String* APMAppID; // 0xB0
		::System::Boolean APMUploadError; // 0xB8
		::System::Boolean APMUploadException; // 0xB9
		::System::Boolean APMUploadWarning; // 0xBA
		::System::Boolean APMUploadAssert; // 0xBB
		::System::Boolean UploadFatalError; // 0xBC
		::System::Byte _padding3[0x3];
		::System::Collections::Generic::List_1<::miHoYo::HYG::ConfigDispatch*>* dispatchs; // 0xC0
		::System::String* dispatchSeed; // 0xC8
		::System::Boolean isWarterMArk; // 0xD0
		::System::Byte _padding4[0x7];
		::System::Double alpha; // 0xD8
		::System::Int32 width; // 0xE0
		::System::Int32 height; // 0xE4
		::System::String* url; // 0xE8
		::System::String* cursorPath; // 0xF0
		::System::Boolean softwareCursor; // 0xF8
		::System::Byte _padding5[0x7];
		::System::String* branch; // 0x100
		::System::String* debugCountry; // 0x108
		::Proto::LanguageType _curServerLanguageType; // 0x110
		::System::Boolean _initLanguageType; // 0x114

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void set_CurServerLanguageType(::Proto::LanguageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_SET_CURSERVERLANGUAGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDataReversion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_GETDATAREVERSION_OFFSET))(this);
		}

		::System::String* GetSilenceDataReversion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_GETSILENCEDATAREVERSION_OFFSET))(this);
		}

		::System::Boolean IsCN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_ISCN_OFFSET))(this);
		}

		::System::String* GetResourceReversion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_GETRESOURCEREVERSION_OFFSET))(this);
		}

		::Proto::LanguageType InitDefaultLanguageType()
		{
			return ((::Proto::LanguageType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_INITDEFAULTLANGUAGETYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ConfigDispatchUrl*>* GetDispatch(::miHoYo::HYG::DispatchType F001312809ED3B48)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConfigDispatchUrl*>*(*)(::PVOID, ::miHoYo::HYG::DispatchType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_GETDISPATCH_OFFSET))(this, F001312809ED3B48);
		}

		::Proto::LanguageType get_CurServerLanguageType()
		{
			return ((::Proto::LanguageType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMECONFIG_GET_CURSERVERLANGUAGETYPE_OFFSET))(this);
		}
	};
}
