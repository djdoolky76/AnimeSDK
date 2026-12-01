#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGJFFCDLBPA.h"

class DIBCMKLLPJA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OHHPPGHBBID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDB5B50)
#define OHHPPGHBBID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDB5DE0)
#define OHHPPGHBBID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDB5D60)
#define OHHPPGHBBID_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDB5E80)
#define OHHPPGHBBID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDB5B10)
#define OHHPPGHBBID__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB5E30)

inline static constexpr unsigned int OHHPPGHBBID_TypeDefinitionIndex = 10893;

class OHHPPGHBBID
{
public:
	::KGJFFCDLBPA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::DIBCMKLLPJA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHPPGHBBID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHPPGHBBID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OHHPPGHBBID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHPPGHBBID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHPPGHBBID_HLAKNAIHFME_OFFSET))(this);
	}

	::DIBCMKLLPJA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DIBCMKLLPJA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHHPPGHBBID_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
