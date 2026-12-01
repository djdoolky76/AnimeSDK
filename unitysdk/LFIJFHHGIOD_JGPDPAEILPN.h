#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFIJFHHGIOD;

#define LFIJFHHGIOD_JGPDPAEILPN_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x15F050A0)
#define LFIJFHHGIOD_JGPDPAEILPN__CTOR_OFFSET UNITYSDK_OFFSET(0x15F05090)

inline static constexpr unsigned int LFIJFHHGIOD_JGPDPAEILPN_TypeDefinitionIndex = 54425;

class LFIJFHHGIOD_JGPDPAEILPN : public ::System::Object
{
public:
	::LFIJFHHGIOD* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_JGPDPAEILPN__CTOR_OFFSET))(this);
	}

	::System::Void HMNDDJNDAKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_JGPDPAEILPN_HMNDDJNDAKL_OFFSET))(this);
	}
};
