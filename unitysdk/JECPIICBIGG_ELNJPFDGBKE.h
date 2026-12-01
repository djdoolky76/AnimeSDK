#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JECPIICBIGG;
class MMPCFLMEBDN_ACGACLAKKPE;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JECPIICBIGG_ELNJPFDGBKE_KJMGBFIEOPN_OFFSET UNITYSDK_OFFSET(0x1A084770)
#define JECPIICBIGG_ELNJPFDGBKE_OPHLHIHAFDP_OFFSET UNITYSDK_OFFSET(0x1A084090)
#define JECPIICBIGG_ELNJPFDGBKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A084080)

inline static constexpr unsigned int JECPIICBIGG_ELNJPFDGBKE_TypeDefinitionIndex = 40146;

class JECPIICBIGG_ELNJPFDGBKE : public ::System::Object
{
public:
	::System::String* JKCPBPLHCBD; // 0x10
	::System::Action* DEKKBICNMBA; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* NFIJDIHNOJE; // 0x20
	::JECPIICBIGG* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECPIICBIGG_ELNJPFDGBKE__CTOR_OFFSET))(this);
	}

	::System::Void OPHLHIHAFDP(::MMPCFLMEBDN_ACGACLAKKPE* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MMPCFLMEBDN_ACGACLAKKPE*))((::PBYTE)hIl2Cpp + JECPIICBIGG_ELNJPFDGBKE_OPHLHIHAFDP_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void KJMGBFIEOPN(::MMPCFLMEBDN_ACGACLAKKPE* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MMPCFLMEBDN_ACGACLAKKPE*))((::PBYTE)hIl2Cpp + JECPIICBIGG_ELNJPFDGBKE_KJMGBFIEOPN_OFFSET))(this, FEJGHKDKIIL);
	}
};
