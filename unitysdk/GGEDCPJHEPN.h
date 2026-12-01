#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFDEOKKJGCF.h"

class ENJBGIHFGIP;

#define GGEDCPJHEPN_JFHJPLACJBM_OFFSET UNITYSDK_OFFSET(0x1FDA05D0)
#define GGEDCPJHEPN_MCHMNCGIAND_OFFSET UNITYSDK_OFFSET(0x1FDA0570)
#define GGEDCPJHEPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FDA05C0)

inline static constexpr unsigned int GGEDCPJHEPN_TypeDefinitionIndex = 99188;

class GGEDCPJHEPN : public ::DFDEOKKJGCF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEDCPJHEPN__CTOR_OFFSET))(this);
	}

	::System::Int32 MCHMNCGIAND(::ENJBGIHFGIP* ECCHMBCHHKF)
	{
		return ((::System::Int32(*)(::PVOID, ::ENJBGIHFGIP*))((::PBYTE)hIl2Cpp + GGEDCPJHEPN_MCHMNCGIAND_OFFSET))(this, ECCHMBCHHKF);
	}

	::System::Int32 JFHJPLACJBM(::ENJBGIHFGIP* JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::ENJBGIHFGIP*))((::PBYTE)hIl2Cpp + GGEDCPJHEPN_JFHJPLACJBM_OFFSET))(this, JHCNJMPAMGC);
	}
};
