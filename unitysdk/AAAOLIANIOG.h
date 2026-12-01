#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLOFFJHGHBM.h"
#include "unitysdk/System/Object.h"

class LOGOEBBACFN;
namespace System { class Action; }

#define AAAOLIANIOG_BHHBCLDPIKM_OFFSET UNITYSDK_OFFSET(0x15AC9A90)
#define AAAOLIANIOG_GGOLIHNPAHF_OFFSET UNITYSDK_OFFSET(0x15AC9A70)
#define AAAOLIANIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x15AC9A60)

inline static constexpr unsigned int AAAOLIANIOG_TypeDefinitionIndex = 56160;

class AAAOLIANIOG : public ::System::Object
{
public:
	::System::Action* INKMNBCNKEE; // 0x10
	::LOGOEBBACFN* FAKOBNJCFFK; // 0x18
	::System::Boolean COHCDIOLJPO; // 0x20
	::System::Boolean JHJHKGKICBB; // 0x21
	::System::Boolean PCKGDGMIHLH; // 0x22
	::System::Boolean POMMGPPDGPE; // 0x23
	::System::UInt32 GDBFBIIFCPC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAOLIANIOG__CTOR_OFFSET))(this);
	}

	::HLOFFJHGHBM GGOLIHNPAHF()
	{
		return ((::HLOFFJHGHBM(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAOLIANIOG_GGOLIHNPAHF_OFFSET))(this);
	}

	::System::Int32 BHHBCLDPIKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAOLIANIOG_BHHBCLDPIKM_OFFSET))(this);
	}
};
