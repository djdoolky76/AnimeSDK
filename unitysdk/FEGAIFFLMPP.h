#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMPLJKNMBA.h"

class PKDMCMLHNLB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FEGAIFFLMPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17B0F940)
#define FEGAIFFLMPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17B0FBD0)
#define FEGAIFFLMPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17B0FB50)
#define FEGAIFFLMPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17B0F900)
#define FEGAIFFLMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17B0FC20)

inline static constexpr unsigned int FEGAIFFLMPP_TypeDefinitionIndex = 11593;

class FEGAIFFLMPP
{
public:
	::Il2CppArray<::PKDMCMLHNLB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::GPMPLJKNMBA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGAIFFLMPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGAIFFLMPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FEGAIFFLMPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGAIFFLMPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGAIFFLMPP_HLAKNAIHFME_OFFSET))(this);
	}
};
