#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/Effect.h"

namespace System { class String; }

#define MIHOYO_HYG_HYGPROTOTOOL_SERVEREFFECT_GETLOWERINT32_OFFSET UNITYSDK_OFFSET(0xCA95AF0)
#define MIHOYO_HYG_HYGPROTOTOOL_SERVEREFFECT_GETPROTOSTR_OFFSET UNITYSDK_OFFSET(0xCA959E0)
#define MIHOYO_HYG_HYGPROTOTOOL_SERVEREFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCA959D0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int ServerEffect_TypeDefinitionIndex = 1579;

	class ServerEffect : public ::miHoYo::HYG::HYGProtoTool::Effect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SERVEREFFECT__CTOR_OFFSET))(this);
		}

		::System::String* GetProtoStr(::System::String*& E703BF935D4B0C02)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SERVEREFFECT_GETPROTOSTR_OFFSET))(this, E703BF935D4B0C02);
		}

		::System::UInt32 GetLowerInt32(::System::UInt64 FA95480DE35F02CF)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SERVEREFFECT_GETLOWERINT32_OFFSET))(this, FA95480DE35F02CF);
		}
	};
}
