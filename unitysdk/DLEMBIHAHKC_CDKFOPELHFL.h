#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLEMBIHAHKC;
class DLEMBIHAHKC_KAJEDPOEDCI;
namespace System { template <typename T> class WeakReference_1; }

#define DLEMBIHAHKC_CDKFOPELHFL_LFEFHLPKCCN_OFFSET UNITYSDK_OFFSET(0x15518920)
#define DLEMBIHAHKC_CDKFOPELHFL__CTOR_OFFSET UNITYSDK_OFFSET(0x15518910)

inline static constexpr unsigned int DLEMBIHAHKC_CDKFOPELHFL_TypeDefinitionIndex = 66345;

class DLEMBIHAHKC_CDKFOPELHFL : public ::System::Object
{
public:
	::System::WeakReference_1<::DLEMBIHAHKC*>* ODPNCBFCNAL; // 0x10
	::DLEMBIHAHKC_KAJEDPOEDCI* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_CDKFOPELHFL__CTOR_OFFSET))(this);
	}

	::System::Void LFEFHLPKCCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_CDKFOPELHFL_LFEFHLPKCCN_OFFSET))(this);
	}
};
