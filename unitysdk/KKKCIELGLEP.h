#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPNKJLJMNJM.h"

class HCBDLMOKNPI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KKKCIELGLEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C420A0)
#define KKKCIELGLEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C42330)
#define KKKCIELGLEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C422B0)
#define KKKCIELGLEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C42060)
#define KKKCIELGLEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17C42380)

inline static constexpr unsigned int KKKCIELGLEP_TypeDefinitionIndex = 15760;

class KKKCIELGLEP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HCBDLMOKNPI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::PPNKJLJMNJM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKCIELGLEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKCIELGLEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKKCIELGLEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKCIELGLEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKCIELGLEP_HLAKNAIHFME_OFFSET))(this);
	}
};
