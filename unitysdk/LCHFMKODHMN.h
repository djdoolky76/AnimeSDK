#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMNNCGOKHKN.h"

class DCGPJECCNFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LCHFMKODHMN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17835100)
#define LCHFMKODHMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17835390)
#define LCHFMKODHMN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17835310)
#define LCHFMKODHMN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17835430)
#define LCHFMKODHMN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x178350C0)
#define LCHFMKODHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x178353E0)

inline static constexpr unsigned int LCHFMKODHMN_TypeDefinitionIndex = 9556;

class LCHFMKODHMN
{
public:
	::AMNNCGOKHKN KCEHKENCMFF; // 0x20
	::Il2CppArray<::DCGPJECCNFD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHFMKODHMN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHFMKODHMN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LCHFMKODHMN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHFMKODHMN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHFMKODHMN_HLAKNAIHFME_OFFSET))(this);
	}

	::DCGPJECCNFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DCGPJECCNFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCHFMKODHMN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
