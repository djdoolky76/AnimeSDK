#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDDPBMIDJGF.h"

class HJBBMFMPCAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BPKJFEIALIF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16895C00)
#define BPKJFEIALIF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16895E90)
#define BPKJFEIALIF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16895E10)
#define BPKJFEIALIF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16895F30)
#define BPKJFEIALIF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16895BC0)
#define BPKJFEIALIF__CTOR_OFFSET UNITYSDK_OFFSET(0x16895EE0)

inline static constexpr unsigned int BPKJFEIALIF_TypeDefinitionIndex = 11129;

class BPKJFEIALIF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::EDDPBMIDJGF KCEHKENCMFF; // 0x28
	::Il2CppArray<::HJBBMFMPCAC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKJFEIALIF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKJFEIALIF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPKJFEIALIF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKJFEIALIF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKJFEIALIF_HLAKNAIHFME_OFFSET))(this);
	}

	::HJBBMFMPCAC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HJBBMFMPCAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPKJFEIALIF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
