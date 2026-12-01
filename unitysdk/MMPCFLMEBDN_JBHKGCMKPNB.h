#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MMPCFLMEBDN_JBHKGCMKPNB_ALMEBDMJFKH_OFFSET UNITYSDK_OFFSET(0x1491ADD0)
#define MMPCFLMEBDN_JBHKGCMKPNB_LBFHLNBDCEC_OFFSET UNITYSDK_OFFSET(0x1491ADE0)
#define MMPCFLMEBDN_JBHKGCMKPNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1491ADC0)

inline static constexpr unsigned int MMPCFLMEBDN_JBHKGCMKPNB_TypeDefinitionIndex = 74376;

class MMPCFLMEBDN_JBHKGCMKPNB : public ::System::Object
{
public:
	::System::String* KGCEBLMAJAJ; // 0x10
	::System::String* JKCPBPLHCBD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_JBHKGCMKPNB__CTOR_OFFSET))(this);
	}

	::System::Void ALMEBDMJFKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_JBHKGCMKPNB_ALMEBDMJFKH_OFFSET))(this);
	}

	::System::Void LBFHLNBDCEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_JBHKGCMKPNB_LBFHLNBDCEC_OFFSET))(this);
	}
};
