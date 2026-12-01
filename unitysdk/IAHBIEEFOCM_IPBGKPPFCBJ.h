#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KFBMALJDACO;
namespace System { template <typename T> class Action_1; }

#define IAHBIEEFOCM_IPBGKPPFCBJ_FGGLONHDNHI_OFFSET UNITYSDK_OFFSET(0x15C15190)
#define IAHBIEEFOCM_IPBGKPPFCBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15C15180)

inline static constexpr unsigned int IAHBIEEFOCM_IPBGKPPFCBJ_TypeDefinitionIndex = 68938;

class IAHBIEEFOCM_IPBGKPPFCBJ : public ::System::Object
{
public:
	::System::Action_1<::KFBMALJDACO*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_IPBGKPPFCBJ__CTOR_OFFSET))(this);
	}

	::System::Void FGGLONHDNHI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_IPBGKPPFCBJ_FGGLONHDNHI_OFFSET))(this, BCEPDKEODDN);
	}
};
