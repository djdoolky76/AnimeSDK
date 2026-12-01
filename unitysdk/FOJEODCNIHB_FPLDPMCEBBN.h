#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOJEODCNIHB_FPLDPMCEBBN_AJJJLACKMMJ_OFFSET UNITYSDK_OFFSET(0x21510010)
#define FOJEODCNIHB_FPLDPMCEBBN_COMPARE_OFFSET UNITYSDK_OFFSET(0x2150FF40)
#define FOJEODCNIHB_FPLDPMCEBBN_KFENKFBFLFK_OFFSET UNITYSDK_OFFSET(0x2150FF30)
#define FOJEODCNIHB_FPLDPMCEBBN__CTOR_OFFSET UNITYSDK_OFFSET(0x2150FA70)

inline static constexpr unsigned int FOJEODCNIHB_FPLDPMCEBBN_TypeDefinitionIndex = 29106;

class FOJEODCNIHB_FPLDPMCEBBN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FPLDPMCEBBN__CTOR_OFFSET))(this);
	}

	::System::Double KFENKFBFLFK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FPLDPMCEBBN_KFENKFBFLFK_OFFSET))(this);
	}

	::System::Int32 Compare(::System::Double PCFDCCAFEGO, ::System::Double MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FPLDPMCEBBN_COMPARE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Double AJJJLACKMMJ(::System::Double BBDMNCGNJMI, ::System::Double PINOEPMCMDB)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FOJEODCNIHB_FPLDPMCEBBN_AJJJLACKMMJ_OFFSET))(this, BBDMNCGNJMI, PINOEPMCMDB);
	}
};
