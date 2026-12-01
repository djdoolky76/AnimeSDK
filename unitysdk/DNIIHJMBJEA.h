#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCJENFPGGKN.h"

class GDEKAJEJGKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DNIIHJMBJEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174EC2C0)
#define DNIIHJMBJEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174EC550)
#define DNIIHJMBJEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174EC4D0)
#define DNIIHJMBJEA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174EC5F0)
#define DNIIHJMBJEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174EC280)
#define DNIIHJMBJEA__CTOR_OFFSET UNITYSDK_OFFSET(0x174EC5A0)

inline static constexpr unsigned int DNIIHJMBJEA_TypeDefinitionIndex = 16307;

class DNIIHJMBJEA
{
public:
	::HCJENFPGGKN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::GDEKAJEJGKG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIIHJMBJEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIIHJMBJEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNIIHJMBJEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIIHJMBJEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIIHJMBJEA_HLAKNAIHFME_OFFSET))(this);
	}

	::GDEKAJEJGKG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GDEKAJEJGKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNIIHJMBJEA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
