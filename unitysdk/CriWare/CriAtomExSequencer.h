#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriAtomExSequencer_EventCallback; }
namespace CriWare { class CriAtomExSequencer_EventCbFunc; }
namespace System { class String; }

#define CRIWARE_CRIATOMEXSEQUENCER_ADD_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0xD914B20)
#define CRIWARE_CRIATOMEXSEQUENCER_REMOVE_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0xD914B10)
#define CRIWARE_CRIATOMEXSEQUENCER_SETEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD914B00)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExSequencer_TypeDefinitionIndex = 57343;

	class CriAtomExSequencer : public ::System::Object
	{
	public:
		static ::System::Void SetEventCallback(::CriWare::CriAtomExSequencer_EventCbFunc* FED501E57977C463, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::CriWare::CriAtomExSequencer_EventCbFunc*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSEQUENCER_SETEVENTCALLBACK_OFFSET))(FED501E57977C463, E4ED45A279B62AB2);
		}

		static ::System::Void remove_OnCallback(::CriWare::CriAtomExSequencer_EventCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::CriWare::CriAtomExSequencer_EventCallback*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSEQUENCER_REMOVE_ONCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void add_OnCallback(::CriWare::CriAtomExSequencer_EventCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::CriWare::CriAtomExSequencer_EventCallback*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSEQUENCER_ADD_ONCALLBACK_OFFSET))(E195662459BB85EA);
		}
	};
}
