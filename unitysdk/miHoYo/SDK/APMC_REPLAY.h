#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYFIGHTINGREPORT_OFFSET UNITYSDK_OFFSET(0x84A98A0)
#define MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYREPORT_OFFSET UNITYSDK_OFFSET(0x84A95C0)
#define MIHOYO_SDK_APMC_REPLAY_REPLAYFIGHTINGREPORT_OFFSET UNITYSDK_OFFSET(0x84A9740)
#define MIHOYO_SDK_APMC_REPLAY_REPLAYREPORT_OFFSET UNITYSDK_OFFSET(0x84A9440)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_REPLAY_TypeDefinitionIndex = 46636;

	class APMC_REPLAY : public ::System::Object
	{
	public:
		static ::System::Void replayReport(::System::String* A338955BB713FC2B, ::System::String* B598A031023409BD, ::System::String* AB6F6B6079487DA0, ::System::String* EF5B3B3199616222, ::System::String* ABF0A19B81CAB3C5, ::System::String* B176D29602603A3D, ::System::String* E30798FC9FBA315F)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_REPLAY_REPLAYREPORT_OFFSET))(A338955BB713FC2B, B598A031023409BD, AB6F6B6079487DA0, EF5B3B3199616222, ABF0A19B81CAB3C5, B176D29602603A3D, E30798FC9FBA315F);
		}

		static ::System::Void replayFightingReport(::System::String* B598A031023409BD, ::System::String* AB6F6B6079487DA0, ::System::String* AF7AAEC789E4585C, ::System::String* B176D29602603A3D, ::System::String* E30798FC9FBA315F)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_REPLAY_REPLAYFIGHTINGREPORT_OFFSET))(B598A031023409BD, AB6F6B6079487DA0, AF7AAEC789E4585C, B176D29602603A3D, E30798FC9FBA315F);
		}

		static ::System::Void Astrolabe_ReplayReport(::System::String* A338955BB713FC2B, ::System::String* B598A031023409BD, ::System::String* AB6F6B6079487DA0, ::System::String* EF5B3B3199616222, ::System::String* ABF0A19B81CAB3C5, ::System::String* B176D29602603A3D, ::System::String* E30798FC9FBA315F)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYREPORT_OFFSET))(A338955BB713FC2B, B598A031023409BD, AB6F6B6079487DA0, EF5B3B3199616222, ABF0A19B81CAB3C5, B176D29602603A3D, E30798FC9FBA315F);
		}

		static ::System::Void Astrolabe_ReplayFightingReport(::System::String* B598A031023409BD, ::System::String* AB6F6B6079487DA0, ::System::String* AF7AAEC789E4585C, ::System::String* B176D29602603A3D, ::System::String* E30798FC9FBA315F)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYFIGHTINGREPORT_OFFSET))(B598A031023409BD, AB6F6B6079487DA0, AF7AAEC789E4585C, B176D29602603A3D, E30798FC9FBA315F);
		}
	};
}
