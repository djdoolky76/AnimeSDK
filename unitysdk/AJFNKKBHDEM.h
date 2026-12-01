#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFDDKLIOBFF.h"

class BCPKFCONOAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AJFNKKBHDEM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17ACAAB0)
#define AJFNKKBHDEM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17ACAD40)
#define AJFNKKBHDEM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17ACACC0)
#define AJFNKKBHDEM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17ACAA70)
#define AJFNKKBHDEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17ACAD90)

inline static constexpr unsigned int AJFNKKBHDEM_TypeDefinitionIndex = 10569;

class AJFNKKBHDEM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::BCPKFCONOAK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::CFDDKLIOBFF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFNKKBHDEM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFNKKBHDEM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AJFNKKBHDEM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFNKKBHDEM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFNKKBHDEM_HLAKNAIHFME_OFFSET))(this);
	}
};
