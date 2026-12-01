#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLEEJAOHICF;
class MMPCFLMEBDN_ACGACLAKKPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLEEJAOHICF_BEKDLKFNLHH_BIKPEIPEGJM_OFFSET UNITYSDK_OFFSET(0x17F43410)
#define KLEEJAOHICF_BEKDLKFNLHH_BPEFMJHOCPD_OFFSET UNITYSDK_OFFSET(0x17F42EB0)
#define KLEEJAOHICF_BEKDLKFNLHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17F42EA0)

inline static constexpr unsigned int KLEEJAOHICF_BEKDLKFNLHH_TypeDefinitionIndex = 56169;

class KLEEJAOHICF_BEKDLKFNLHH : public ::System::Object
{
public:
	::System::String* JKCPBPLHCBD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* NFIJDIHNOJE; // 0x18
	::KLEEJAOHICF* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_BEKDLKFNLHH__CTOR_OFFSET))(this);
	}

	::System::Void BPEFMJHOCPD(::MMPCFLMEBDN_ACGACLAKKPE* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MMPCFLMEBDN_ACGACLAKKPE*))((::PBYTE)hIl2Cpp + KLEEJAOHICF_BEKDLKFNLHH_BPEFMJHOCPD_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void BIKPEIPEGJM(::MMPCFLMEBDN_ACGACLAKKPE* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MMPCFLMEBDN_ACGACLAKKPE*))((::PBYTE)hIl2Cpp + KLEEJAOHICF_BEKDLKFNLHH_BIKPEIPEGJM_OFFSET))(this, FEJGHKDKIIL);
	}
};
