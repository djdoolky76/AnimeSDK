#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ELLHKMHMBGB_BENGOKBKIMJ_OFFSET UNITYSDK_OFFSET(0x19A46320)
#define ELLHKMHMBGB_CJEOAFMLDAC_OFFSET UNITYSDK_OFFSET(0x19A46370)
#define ELLHKMHMBGB_KICEHGAFEKN_OFFSET UNITYSDK_OFFSET(0x19A46280)
#define ELLHKMHMBGB_MIFBLLGIGLO_OFFSET UNITYSDK_OFFSET(0x19A462D0)

inline static constexpr unsigned int ELLHKMHMBGB_TypeDefinitionIndex = 67997;

class ELLHKMHMBGB : public ::System::Object
{
public:
	static ::System::Boolean KICEHGAFEKN(::System::UInt16 GCCAJHJKKJI, ::System::UInt16 HDFOOOLAFAG)
	{
		return ((::System::Boolean(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ELLHKMHMBGB_KICEHGAFEKN_OFFSET))(GCCAJHJKKJI, HDFOOOLAFAG);
	}

	static ::System::Boolean MIFBLLGIGLO(::System::UInt16 GCCAJHJKKJI, ::System::UInt16 JKPEBMCECIN)
	{
		return ((::System::Boolean(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ELLHKMHMBGB_MIFBLLGIGLO_OFFSET))(GCCAJHJKKJI, JKPEBMCECIN);
	}

	static ::System::Boolean BENGOKBKIMJ(::System::UInt16 GCCAJHJKKJI, ::System::UInt16 HKHIKFDJFHB)
	{
		return ((::System::Boolean(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ELLHKMHMBGB_BENGOKBKIMJ_OFFSET))(GCCAJHJKKJI, HKHIKFDJFHB);
	}

	static ::System::Boolean CJEOAFMLDAC(::System::UInt16 GCCAJHJKKJI, ::System::UInt16 HDFOOOLAFAG)
	{
		return ((::System::Boolean(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ELLHKMHMBGB_CJEOAFMLDAC_OFFSET))(GCCAJHJKKJI, HDFOOOLAFAG);
	}
};
