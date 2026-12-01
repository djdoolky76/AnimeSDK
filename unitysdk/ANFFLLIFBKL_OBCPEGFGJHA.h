#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKAIBJAKBOJ;
class ANFFLLIFBKL_AMKBFCFEPNF;

#define ANFFLLIFBKL_OBCPEGFGJHA_LBOPEIPDLMH_OFFSET UNITYSDK_OFFSET(0x165238C0)
#define ANFFLLIFBKL_OBCPEGFGJHA__CTOR_OFFSET UNITYSDK_OFFSET(0x165238B0)

inline static constexpr unsigned int ANFFLLIFBKL_OBCPEGFGJHA_TypeDefinitionIndex = 87833;

class ANFFLLIFBKL_OBCPEGFGJHA : public ::System::Object
{
public:
	::AKAIBJAKBOJ* JOEPOGGFFLG; // 0x10
	::ANFFLLIFBKL_AMKBFCFEPNF* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_OBCPEGFGJHA__CTOR_OFFSET))(this);
	}

	::System::Void LBOPEIPDLMH(::System::Boolean KKIFICLPEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_OBCPEGFGJHA_LBOPEIPDLMH_OFFSET))(this, KKIFICLPEMG);
	}
};
