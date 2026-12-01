#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLEMBIHAHKC;
class IGDOJCKGDPK;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class WeakReference_1; }

#define DLEMBIHAHKC_EEDKDPECOBC_FOHOBJKADCA_OFFSET UNITYSDK_OFFSET(0x18BBBB80)
#define DLEMBIHAHKC_EEDKDPECOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x18BBBB70)

inline static constexpr unsigned int DLEMBIHAHKC_EEDKDPECOBC_TypeDefinitionIndex = 66344;

class DLEMBIHAHKC_EEDKDPECOBC : public ::System::Object
{
public:
	::System::WeakReference_1<::DLEMBIHAHKC*>* ODPNCBFCNAL; // 0x10
	::System::Action_1<::IGDOJCKGDPK*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_EEDKDPECOBC__CTOR_OFFSET))(this);
	}

	::System::Void FOHOBJKADCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_EEDKDPECOBC_FOHOBJKADCA_OFFSET))(this);
	}
};
