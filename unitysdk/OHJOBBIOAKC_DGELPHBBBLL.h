#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKFCPPKINNC;
namespace System { class String; }

#define OHJOBBIOAKC_DGELPHBBBLL_HGEHOHFECCE_OFFSET UNITYSDK_OFFSET(0x1414CC30)
#define OHJOBBIOAKC_DGELPHBBBLL_LAOMKOCOHNE_OFFSET UNITYSDK_OFFSET(0x1414CD10)
#define OHJOBBIOAKC_DGELPHBBBLL_OMLNPKCBFEO_OFFSET UNITYSDK_OFFSET(0x1414D010)
#define OHJOBBIOAKC_DGELPHBBBLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1414CC20)

inline static constexpr unsigned int OHJOBBIOAKC_DGELPHBBBLL_TypeDefinitionIndex = 96835;

class OHJOBBIOAKC_DGELPHBBBLL : public ::System::Object
{
public:
	::IKFCPPKINNC* BCNDJMCPAOK; // 0x10
	::System::Int32 AHEDHBGOHIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_DGELPHBBBLL__CTOR_OFFSET))(this);
	}

	::System::String* HGEHOHFECCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_DGELPHBBBLL_HGEHOHFECCE_OFFSET))(this);
	}

	::System::Void LAOMKOCOHNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_DGELPHBBBLL_LAOMKOCOHNE_OFFSET))(this);
	}

	::System::String* OMLNPKCBFEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_DGELPHBBBLL_OMLNPKCBFEO_OFFSET))(this);
	}
};
