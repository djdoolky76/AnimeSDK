#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JAADFIJMIEA_IKLGMFMDACA_IGJHHPJKNEE_OFFSET UNITYSDK_OFFSET(0x160C0930)
#define JAADFIJMIEA_IKLGMFMDACA__CTOR_OFFSET UNITYSDK_OFFSET(0x160C07B0)

inline static constexpr unsigned int JAADFIJMIEA_IKLGMFMDACA_TypeDefinitionIndex = 94155;

class JAADFIJMIEA_IKLGMFMDACA : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAADFIJMIEA_IKLGMFMDACA__CTOR_OFFSET))(this);
	}

	::System::Void IGJHHPJKNEE(::System::String* AHCDBOOPCDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JAADFIJMIEA_IKLGMFMDACA_IGJHHPJKNEE_OFFSET))(this, AHCDBOOPCDI);
	}
};
