#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CDCHGLAHCLB_BOGDCLBBHCG.h"

namespace System { class String; }

#define CDCHGLAHCLB_LPBGJGOEGBF_OLFDGMDBHJG_OFFSET UNITYSDK_OFFSET(0x15E4AEA0)
#define CDCHGLAHCLB_LPBGJGOEGBF__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4AE90)

inline static constexpr unsigned int CDCHGLAHCLB_LPBGJGOEGBF_TypeDefinitionIndex = 81982;

class CDCHGLAHCLB_LPBGJGOEGBF : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_LPBGJGOEGBF__CTOR_OFFSET))(this);
	}

	::System::Boolean OLFDGMDBHJG(::CDCHGLAHCLB_BOGDCLBBHCG NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::CDCHGLAHCLB_BOGDCLBBHCG))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_LPBGJGOEGBF_OLFDGMDBHJG_OFFSET))(this, NLIGAOIEMNM);
	}
};
