#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MGNONFBILMI_JPDJOMAFJMM_BPGJNLCFBCN_OFFSET UNITYSDK_OFFSET(0x1275D410)
#define MGNONFBILMI_JPDJOMAFJMM_CPKKOLDBCOP_OFFSET UNITYSDK_OFFSET(0x1275D3E0)
#define MGNONFBILMI_JPDJOMAFJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1275D3D0)

inline static constexpr unsigned int MGNONFBILMI_JPDJOMAFJMM_TypeDefinitionIndex = 65091;

class MGNONFBILMI_JPDJOMAFJMM : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* MGJGEPODCAP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNONFBILMI_JPDJOMAFJMM__CTOR_OFFSET))(this);
	}

	::System::Boolean CPKKOLDBCOP(::System::Int32 OBDOPGEENFB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGNONFBILMI_JPDJOMAFJMM_CPKKOLDBCOP_OFFSET))(this, OBDOPGEENFB);
	}

	::System::Boolean BPGJNLCFBCN(::System::Int32 OBDOPGEENFB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGNONFBILMI_JPDJOMAFJMM_BPGJNLCFBCN_OFFSET))(this, OBDOPGEENFB);
	}
};
