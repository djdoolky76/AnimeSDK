#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHNLOBKPCGE.h"

class IPOOADFHEIN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IEOBMMOFHFN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB95840)
#define IEOBMMOFHFN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB95AD0)
#define IEOBMMOFHFN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB95A50)
#define IEOBMMOFHFN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB95B70)
#define IEOBMMOFHFN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB95800)
#define IEOBMMOFHFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB95B20)

inline static constexpr unsigned int IEOBMMOFHFN_TypeDefinitionIndex = 14887;

class IEOBMMOFHFN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HHNLOBKPCGE KCEHKENCMFF; // 0x28
	::Il2CppArray<::IPOOADFHEIN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOBMMOFHFN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOBMMOFHFN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IEOBMMOFHFN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOBMMOFHFN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOBMMOFHFN_HLAKNAIHFME_OFFSET))(this);
	}

	::IPOOADFHEIN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IPOOADFHEIN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEOBMMOFHFN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
