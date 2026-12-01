#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFKMEEDLDPK;
class DBKGHCDBGMD;
class NMNAEODLNPM;

#define BFKMEEDLDPK_AEEANIAFEMI_EIOFFDBIAGF_OFFSET UNITYSDK_OFFSET(0x18174C60)
#define BFKMEEDLDPK_AEEANIAFEMI__CTOR_OFFSET UNITYSDK_OFFSET(0x18174C50)

inline static constexpr unsigned int BFKMEEDLDPK_AEEANIAFEMI_TypeDefinitionIndex = 43575;

class BFKMEEDLDPK_AEEANIAFEMI : public ::System::Object
{
public:
	::BFKMEEDLDPK* FNBOEMNMCMG; // 0x10
	::DBKGHCDBGMD* GDOKHMLBCNF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKMEEDLDPK_AEEANIAFEMI__CTOR_OFFSET))(this);
	}

	::System::Void EIOFFDBIAGF(::NMNAEODLNPM* GIAACCLDFBM)
	{
		return ((::System::Void(*)(::PVOID, ::NMNAEODLNPM*))((::PBYTE)hIl2Cpp + BFKMEEDLDPK_AEEANIAFEMI_EIOFFDBIAGF_OFFSET))(this, GIAACCLDFBM);
	}
};
