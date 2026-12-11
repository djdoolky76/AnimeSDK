#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CriWare/CriAtomExAcbDebug_AcbInfo.h"
#include "unitysdk/CriWare/CriAtomExAcbDebug_AcbInfoForMarshaling.h"

namespace CriWare { class CriAtomExAcb; }

#define CRIWARE_CRIATOMEXACBDEBUG_CRIATOMEXACB_GETACBINFO_OFFSET UNITYSDK_OFFSET(0xD8DB200)
#define CRIWARE_CRIATOMEXACBDEBUG_GETACBINFO_OFFSET UNITYSDK_OFFSET(0xD8DB120)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcbDebug_TypeDefinitionIndex = 57190;

	class CriAtomExAcbDebug : public ::System::Object
	{
	public:
		static ::System::Boolean GetAcbInfo(::CriWare::CriAtomExAcb* B293F134D68BA7DE, ::CriWare::CriAtomExAcbDebug_AcbInfo& B2D4DD5F05B7DB63)
		{
			return ((::System::Boolean(*)(::CriWare::CriAtomExAcb*, ::CriWare::CriAtomExAcbDebug_AcbInfo&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBDEBUG_GETACBINFO_OFFSET))(B293F134D68BA7DE, B2D4DD5F05B7DB63);
		}

		static ::System::Int32 criAtomExAcb_GetAcbInfo(::System::IntPtr E35B9B28C2F4D019, ::CriWare::CriAtomExAcbDebug_AcbInfoForMarshaling& B2D4DD5F05B7DB63)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::CriWare::CriAtomExAcbDebug_AcbInfoForMarshaling&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBDEBUG_CRIATOMEXACB_GETACBINFO_OFFSET))(E35B9B28C2F4D019, B2D4DD5F05B7DB63);
		}
	};
}
