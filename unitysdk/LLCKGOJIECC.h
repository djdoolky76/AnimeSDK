#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPJFIDIMHJG.h"

class PKEBHLANBHB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LLCKGOJIECC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14977C90)
#define LLCKGOJIECC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14977F20)
#define LLCKGOJIECC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14977EA0)
#define LLCKGOJIECC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14977C50)
#define LLCKGOJIECC__CTOR_OFFSET UNITYSDK_OFFSET(0x14977F70)

inline static constexpr unsigned int LLCKGOJIECC_TypeDefinitionIndex = 13853;

class LLCKGOJIECC
{
public:
	::Il2CppArray<::PKEBHLANBHB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DPJFIDIMHJG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCKGOJIECC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCKGOJIECC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LLCKGOJIECC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCKGOJIECC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCKGOJIECC_HLAKNAIHFME_OFFSET))(this);
	}
};
