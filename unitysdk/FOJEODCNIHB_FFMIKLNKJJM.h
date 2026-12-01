#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOJEODCNIHB_FFMIKLNKJJM_AJJJLACKMMJ_OFFSET UNITYSDK_OFFSET(0x2150FD10)
#define FOJEODCNIHB_FFMIKLNKJJM_COMPARE_OFFSET UNITYSDK_OFFSET(0x2150FAA0)
#define FOJEODCNIHB_FFMIKLNKJJM_KFENKFBFLFK_OFFSET UNITYSDK_OFFSET(0x2150FA90)
#define FOJEODCNIHB_FFMIKLNKJJM__CTOR_OFFSET UNITYSDK_OFFSET(0x2150FA60)

inline static constexpr unsigned int FOJEODCNIHB_FFMIKLNKJJM_TypeDefinitionIndex = 29108;

class FOJEODCNIHB_FFMIKLNKJJM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FFMIKLNKJJM__CTOR_OFFSET))(this);
	}

	::System::Double KFENKFBFLFK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FFMIKLNKJJM_KFENKFBFLFK_OFFSET))(this);
	}

	::System::Int32 Compare(::System::Double PCFDCCAFEGO, ::System::Double MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FFMIKLNKJJM_COMPARE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Double AJJJLACKMMJ(::System::Double BBDMNCGNJMI, ::System::Double PINOEPMCMDB)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FFMIKLNKJJM_AJJJLACKMMJ_OFFSET))(this, BBDMNCGNJMI, PINOEPMCMDB);
	}
};
