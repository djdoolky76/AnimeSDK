#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCEJPPKLADL.h"

class CDDNEIFMJDN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FKCAPDNAEAO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FA5060)
#define FKCAPDNAEAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FA52F0)
#define FKCAPDNAEAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FA5270)
#define FKCAPDNAEAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FA5020)
#define FKCAPDNAEAO__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA4FD0)

inline static constexpr unsigned int FKCAPDNAEAO_TypeDefinitionIndex = 12474;

class FKCAPDNAEAO
{
public:
	::BCEJPPKLADL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::CDDNEIFMJDN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCAPDNAEAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCAPDNAEAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKCAPDNAEAO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCAPDNAEAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCAPDNAEAO_HLAKNAIHFME_OFFSET))(this);
	}
};
