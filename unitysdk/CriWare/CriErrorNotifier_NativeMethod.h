#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriErrorNotifier_ErrorCallbackFunc; }

#define CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_CONVERTIDTOMESSAGE_OFFSET UNITYSDK_OFFSET(0xD9373A0)
#define CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_1_OFFSET UNITYSDK_OFFSET(0xD936F50)
#define CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET UNITYSDK_OFFSET(0xD937320)

namespace CriWare
{
	inline static constexpr unsigned int CriErrorNotifier_NativeMethod_TypeDefinitionIndex = 57443;

	class CriErrorNotifier_NativeMethod : public ::System::Object
	{
	public:
		static ::System::Void criErr_SetCallback(::CriWare::CriErrorNotifier_ErrorCallbackFunc* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::CriWare::CriErrorNotifier_ErrorCallbackFunc*))((::PBYTE)hIl2Cpp + CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void criErr_SetCallback_1(::System::IntPtr B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_1_OFFSET))(B3D271288425E9AB);
		}

		static ::System::IntPtr criErr_ConvertIdToMessage(::System::IntPtr EF42205F478552FF, ::System::UInt32 F21A17B177942AF7, ::System::UInt32 E61E9154D7DC1815)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_CONVERTIDTOMESSAGE_OFFSET))(EF42205F478552FF, F21A17B177942AF7, E61E9154D7DC1815);
		}
	};
}
