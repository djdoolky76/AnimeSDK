#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class DebugResDownload; }

#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E0F6E154A6010DF6_A3F16BF549E7E997_OFFSET UNITYSDK_OFFSET(0xB0459E0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E0F6E154A6010DF6_EE308DB4CEEB5A4B_OFFSET UNITYSDK_OFFSET(0xB0456D0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E0F6E154A6010DF6__CTOR_OFFSET UNITYSDK_OFFSET(0xB044000)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugResDownload_E0F6E154A6010DF6_TypeDefinitionIndex = 6004;

	class DebugResDownload_E0F6E154A6010DF6 : public ::System::Object
	{
	public:
		::System::String* BA5D5CDA73A672EC; // 0x10
		::System::Action_1<::System::Boolean>* FF4A571D4A6E1622; // 0x18
		::miHoYo::HYG::DebugResDownload* BC616BB28EA26010; // 0x20
		::System::Action_1<::System::Boolean>* FAFC3BDBE8F7FC79; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E0F6E154A6010DF6__CTOR_OFFSET))(this);
		}

		::System::Void EE308DB4CEEB5A4B(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E0F6E154A6010DF6_EE308DB4CEEB5A4B_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void A3F16BF549E7E997(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E0F6E154A6010DF6_A3F16BF549E7E997_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
