#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLIKJJEHELA.h"

class HDIDGPBAKED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DKCBFDLHAKN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190BED50)
#define DKCBFDLHAKN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190BEFE0)
#define DKCBFDLHAKN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190BEF60)
#define DKCBFDLHAKN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190BF080)
#define DKCBFDLHAKN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190BED10)
#define DKCBFDLHAKN__CTOR_OFFSET UNITYSDK_OFFSET(0x190BF030)

inline static constexpr unsigned int DKCBFDLHAKN_TypeDefinitionIndex = 16328;

class DKCBFDLHAKN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HDIDGPBAKED*>* LHGKCHCNPEH; // 0x28
	::HLIKJJEHELA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCBFDLHAKN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCBFDLHAKN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DKCBFDLHAKN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCBFDLHAKN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCBFDLHAKN_HLAKNAIHFME_OFFSET))(this);
	}

	::HDIDGPBAKED* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HDIDGPBAKED*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKCBFDLHAKN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
