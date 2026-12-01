#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/IndicatorLightData.h"
#include "unitysdk/MoleMole/Config/IndicatorLightType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAOAEMMPHDH_ADFMHJGHGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5745C0)

inline static constexpr unsigned int EAOAEMMPHDH_ADFMHJGHGMJ_TypeDefinitionIndex = 87465;

class EAOAEMMPHDH_ADFMHJGHGMJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::IndicatorLightData>* DFDDPGJGCFF; // 0x10
	::MoleMole::Config::IndicatorLightType KHLGBBCGAAP; // 0x18
	::System::Single FBMODNJHCJP; // 0x1C
	::System::Int32 JGEPCIMLLKM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_ADFMHJGHGMJ__CTOR_OFFSET))(this);
	}
};
