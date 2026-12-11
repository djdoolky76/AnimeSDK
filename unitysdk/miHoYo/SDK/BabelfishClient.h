#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class BabelfishConfig; }
namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_BABELFISHCLIENT_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x8441DD0)
#define MIHOYO_SDK_BABELFISHCLIENT_MACHINETRANSLATE_OFFSET UNITYSDK_OFFSET(0x8441770)
#define MIHOYO_SDK_BABELFISHCLIENT_SETCONFIGURL_OFFSET UNITYSDK_OFFSET(0x8441DC0)
#define MIHOYO_SDK_BABELFISHCLIENT_SETMACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x8442020)
#define MIHOYO_SDK_BABELFISHCLIENT_SETTRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x8442010)
#define MIHOYO_SDK_BABELFISHCLIENT_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x8440F60)
#define MIHOYO_SDK_BABELFISHCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8441DB0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BabelfishClient_TypeDefinitionIndex = 46403;

	class BabelfishClient : public ::System::Object
	{
	public:
		// static const ::System::Single DEFAULT_TIMEOUT_SEC; // 0x0
		// static const ::System::Single MIN_TIMEOUT_SEC; // 0x0
		// static const ::System::Int32 NO_RETRY = 0x0; // 0x0
		// static const ::System::String* HEADER_GAME_BIZ; // 0x0
		// static const ::System::String* HEADER_REGION; // 0x0
		// static const ::System::String* HEADER_AUTHKEY; // 0x0
		// static const ::System::String* HEADER_AUTHKEY_VER; // 0x0
		::System::String* _translateUrl; // 0x10
		::System::String* _configUrl; // 0x18
		::System::String* _machineTranslateUrl; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT__CTOR_OFFSET))(this);
		}

		::System::Void Translate(::System::String* B7B1DD6A2D7BC6EC, ::System::String* EFE971146E753797, ::System::String* A2844BA7B3ADC246, ::System::String* AC1ED675BBBAD217, ::System::String* B813F1EE4EE602EE, ::System::String* EDB431F586F5B315, ::MiHoYo::SDK::JSONArray* F6FE3EF40FE7E475, ::System::String* B89F2DC59A4B5757, ::System::String* AD264380A5B9AAF1, ::System::String* F23A83BAAE07AB53, ::System::String* A222199C001ABD4D, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::MiHoYo::SDK::JSONNode*>* BD2DBFFA0C2994EA, ::System::Action_2<::System::Int32, ::System::String*>* FA7AA14D0D68A422, ::System::Single A0A51020A0F61CD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_1<::MiHoYo::SDK::JSONNode*>*, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_TRANSLATE_OFFSET))(this, B7B1DD6A2D7BC6EC, EFE971146E753797, A2844BA7B3ADC246, AC1ED675BBBAD217, B813F1EE4EE602EE, EDB431F586F5B315, F6FE3EF40FE7E475, B89F2DC59A4B5757, AD264380A5B9AAF1, F23A83BAAE07AB53, A222199C001ABD4D, EF79395D89367DA9, BD2DBFFA0C2994EA, FA7AA14D0D68A422, A0A51020A0F61CD3);
		}

		::System::Void MachineTranslate(::System::String* AC1ED675BBBAD217, ::MiHoYo::SDK::JSONArray* A4EC6BB9DFA89506, ::System::String* B89F2DC59A4B5757, ::System::String* AD264380A5B9AAF1, ::System::String* F23A83BAAE07AB53, ::System::String* A222199C001ABD4D, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::MiHoYo::SDK::JSONNode*>* BD2DBFFA0C2994EA, ::System::Action_2<::System::Int32, ::System::String*>* FA7AA14D0D68A422, ::System::Single A0A51020A0F61CD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_1<::MiHoYo::SDK::JSONNode*>*, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_MACHINETRANSLATE_OFFSET))(this, AC1ED675BBBAD217, A4EC6BB9DFA89506, B89F2DC59A4B5757, AD264380A5B9AAF1, F23A83BAAE07AB53, A222199C001ABD4D, EF79395D89367DA9, BD2DBFFA0C2994EA, FA7AA14D0D68A422, A0A51020A0F61CD3);
		}

		::System::Void SetConfigUrl(::System::String* A0D6D14B97BC621B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_SETCONFIGURL_OFFSET))(this, A0D6D14B97BC621B);
		}

		::System::Void GetConfig(::System::String* F23A83BAAE07AB53, ::System::Action_1<::MiHoYo::SDK::BabelfishConfig*>* BD2DBFFA0C2994EA, ::System::Action_2<::System::Int32, ::System::String*>* FA7AA14D0D68A422)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::BabelfishConfig*>*, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_GETCONFIG_OFFSET))(this, F23A83BAAE07AB53, BD2DBFFA0C2994EA, FA7AA14D0D68A422);
		}

		::System::Void SetTranslateUrl(::System::String* A176251755CB1911)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_SETTRANSLATEURL_OFFSET))(this, A176251755CB1911);
		}

		::System::Void SetMachineTranslateUrl(::System::String* B8E500B41B966018)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_SETMACHINETRANSLATEURL_OFFSET))(this, B8E500B41B966018);
		}
	};
}
