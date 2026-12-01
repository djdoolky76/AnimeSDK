#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JECPIICBIGG;
class MMPCFLMEBDN_ACGACLAKKPE;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JECPIICBIGG_HNACBKOPCBO_DBPEJAPBENA_OFFSET UNITYSDK_OFFSET(0x19ED4770)
#define JECPIICBIGG_HNACBKOPCBO_HAPEJNIBDBO_OFFSET UNITYSDK_OFFSET(0x19ED4000)
#define JECPIICBIGG_HNACBKOPCBO__CTOR_OFFSET UNITYSDK_OFFSET(0x19ED3FF0)

inline static constexpr unsigned int JECPIICBIGG_HNACBKOPCBO_TypeDefinitionIndex = 40150;

class JECPIICBIGG_HNACBKOPCBO : public ::System::Object
{
public:
	::JECPIICBIGG* FNBOEMNMCMG; // 0x10
	::System::String* JKCPBPLHCBD; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* NFIJDIHNOJE; // 0x20
	::System::Action* DEKKBICNMBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECPIICBIGG_HNACBKOPCBO__CTOR_OFFSET))(this);
	}

	::System::Void HAPEJNIBDBO(::MMPCFLMEBDN_ACGACLAKKPE* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MMPCFLMEBDN_ACGACLAKKPE*))((::PBYTE)hIl2Cpp + JECPIICBIGG_HNACBKOPCBO_HAPEJNIBDBO_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void DBPEJAPBENA(::MMPCFLMEBDN_ACGACLAKKPE* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MMPCFLMEBDN_ACGACLAKKPE*))((::PBYTE)hIl2Cpp + JECPIICBIGG_HNACBKOPCBO_DBPEJAPBENA_OFFSET))(this, FEJGHKDKIIL);
	}
};
