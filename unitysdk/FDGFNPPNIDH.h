#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAPBGJIBAJA.h"

class CILFEKNKLLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FDGFNPPNIDH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152A8020)
#define FDGFNPPNIDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152A82B0)
#define FDGFNPPNIDH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152A8230)
#define FDGFNPPNIDH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152A8350)
#define FDGFNPPNIDH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152A7FE0)
#define FDGFNPPNIDH__CTOR_OFFSET UNITYSDK_OFFSET(0x152A8300)

inline static constexpr unsigned int FDGFNPPNIDH_TypeDefinitionIndex = 17776;

class FDGFNPPNIDH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JAPBGJIBAJA KCEHKENCMFF; // 0x28
	::Il2CppArray<::CILFEKNKLLL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDGFNPPNIDH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDGFNPPNIDH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FDGFNPPNIDH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDGFNPPNIDH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDGFNPPNIDH_HLAKNAIHFME_OFFSET))(this);
	}

	::CILFEKNKLLL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CILFEKNKLLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDGFNPPNIDH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
