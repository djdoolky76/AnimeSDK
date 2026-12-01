#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EMJAMNEDNCG_EMOKKGEDJLF_ANPJDDCHHPC_OFFSET UNITYSDK_OFFSET(0x16D56D20)
#define EMJAMNEDNCG_EMOKKGEDJLF_KMDDMHCAPLA_OFFSET UNITYSDK_OFFSET(0x16D56EC0)
#define EMJAMNEDNCG_EMOKKGEDJLF__CTOR_OFFSET UNITYSDK_OFFSET(0x16D56D10)

inline static constexpr unsigned int EMJAMNEDNCG_EMOKKGEDJLF_TypeDefinitionIndex = 58309;

class EMJAMNEDNCG_EMOKKGEDJLF : public ::System::Object
{
public:
	::System::Single HPILIAKKAAI; // 0x10
	::System::Byte _padding0[0x4];
	::System::Int64 JPAJEDJNDIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_EMOKKGEDJLF__CTOR_OFFSET))(this);
	}

	::System::Void ANPJDDCHHPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_EMOKKGEDJLF_ANPJDDCHHPC_OFFSET))(this);
	}

	::System::Void KMDDMHCAPLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_EMOKKGEDJLF_KMDDMHCAPLA_OFFSET))(this);
	}
};
