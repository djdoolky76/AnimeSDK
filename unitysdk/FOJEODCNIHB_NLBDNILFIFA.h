#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOJEODCNIHB_NLBDNILFIFA_AJJJLACKMMJ_OFFSET UNITYSDK_OFFSET(0x21510170)
#define FOJEODCNIHB_NLBDNILFIFA_COMPARE_OFFSET UNITYSDK_OFFSET(0x215100A0)
#define FOJEODCNIHB_NLBDNILFIFA_KFENKFBFLFK_OFFSET UNITYSDK_OFFSET(0x21510090)
#define FOJEODCNIHB_NLBDNILFIFA__CTOR_OFFSET UNITYSDK_OFFSET(0x2150FA80)

inline static constexpr unsigned int FOJEODCNIHB_NLBDNILFIFA_TypeDefinitionIndex = 29107;

class FOJEODCNIHB_NLBDNILFIFA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJEODCNIHB_NLBDNILFIFA__CTOR_OFFSET))(this);
	}

	::System::Double KFENKFBFLFK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJEODCNIHB_NLBDNILFIFA_KFENKFBFLFK_OFFSET))(this);
	}

	::System::Int32 Compare(::System::Double PCFDCCAFEGO, ::System::Double MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FOJEODCNIHB_NLBDNILFIFA_COMPARE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Double AJJJLACKMMJ(::System::Double BBDMNCGNJMI, ::System::Double PINOEPMCMDB)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FOJEODCNIHB_NLBDNILFIFA_AJJJLACKMMJ_OFFSET))(this, BBDMNCGNJMI, PINOEPMCMDB);
	}
};
