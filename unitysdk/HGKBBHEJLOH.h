#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLFEJMLBHFL.h"

class NNEEGPGCBPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGKBBHEJLOH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188F8F70)
#define HGKBBHEJLOH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188F9200)
#define HGKBBHEJLOH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188F91F0)
#define HGKBBHEJLOH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188F9270)
#define HGKBBHEJLOH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188F8F30)
#define HGKBBHEJLOH__CTOR_OFFSET UNITYSDK_OFFSET(0x188F9250)

inline static constexpr unsigned int HGKBBHEJLOH_TypeDefinitionIndex = 10007;

class HGKBBHEJLOH
{
public:
	::Il2CppArray<::NNEEGPGCBPO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::LLFEJMLBHFL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKBBHEJLOH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKBBHEJLOH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HGKBBHEJLOH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKBBHEJLOH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKBBHEJLOH_HLAKNAIHFME_OFFSET))(this);
	}

	::NNEEGPGCBPO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NNEEGPGCBPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGKBBHEJLOH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
