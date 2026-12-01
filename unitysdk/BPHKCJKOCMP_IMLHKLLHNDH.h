#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class BPHKCJKOCMP_DCILBFMEDCG;
namespace MoleMole::Config { class WindFieldConfig; }

#define BPHKCJKOCMP_IMLHKLLHNDH_NBKDNJOMNNC_OFFSET UNITYSDK_OFFSET(0x139257A0)
#define BPHKCJKOCMP_IMLHKLLHNDH__CTOR_OFFSET UNITYSDK_OFFSET(0x13925790)

inline static constexpr unsigned int BPHKCJKOCMP_IMLHKLLHNDH_TypeDefinitionIndex = 45932;

class BPHKCJKOCMP_IMLHKLLHNDH : public ::System::Object
{
public:
	::BPHKCJKOCMP_DCILBFMEDCG* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_IMLHKLLHNDH__CTOR_OFFSET))(this);
	}

	::System::Void NBKDNJOMNNC(::MoleMole::Config::WindFieldConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::WindFieldConfig*))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_IMLHKLLHNDH_NBKDNJOMNNC_OFFSET))(this, HBJOMBHDEDL);
	}
};
