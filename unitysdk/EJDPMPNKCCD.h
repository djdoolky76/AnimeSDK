#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIKKEOPNPLB.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJDPMPNKCCD__CTOR_OFFSET UNITYSDK_OFFSET(0x156AF4A0)

inline static constexpr unsigned int EJDPMPNKCCD_TypeDefinitionIndex = 64060;

class EJDPMPNKCCD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* CAECBFOLFFB; // 0x10
	::MIKKEOPNPLB HOGBGHHADNN; // 0x18
	::System::UInt32 AMGHONBHLPE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDPMPNKCCD__CTOR_OFFSET))(this);
	}
};
