#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BODFEOBDDBF.h"

class OJHKJIHFIIN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACHDCMALIBF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E1B20)
#define ACHDCMALIBF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E1CE0)
#define ACHDCMALIBF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E1CD0)
#define ACHDCMALIBF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E1AE0)
#define ACHDCMALIBF__CTOR_OFFSET UNITYSDK_OFFSET(0x185E1D30)

inline static constexpr unsigned int ACHDCMALIBF_TypeDefinitionIndex = 12148;

class ACHDCMALIBF
{
public:
	::BODFEOBDDBF KCEHKENCMFF; // 0x20
	::Il2CppArray<::OJHKJIHFIIN*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHDCMALIBF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHDCMALIBF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACHDCMALIBF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHDCMALIBF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHDCMALIBF_HLAKNAIHFME_OFFSET))(this);
	}
};
