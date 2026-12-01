#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGIDHBJLCAC.h"

class JICDOEIGCME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CBAILFGLHJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15E3E040)
#define CBAILFGLHJN_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x15E3E410)
#define CBAILFGLHJN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15E3E6E0)
#define CBAILFGLHJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15E3E340)
#define CBAILFGLHJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15E3E290)
#define CBAILFGLHJN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15E3E480)
#define CBAILFGLHJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15E3E000)
#define CBAILFGLHJN__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3E3C0)

inline static constexpr unsigned int CBAILFGLHJN_TypeDefinitionIndex = 55542;

class CBAILFGLHJN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x20
	::IGIDHBJLCAC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JICDOEIGCME*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAILFGLHJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAILFGLHJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CBAILFGLHJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAILFGLHJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAILFGLHJN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAILFGLHJN_DCPBKDONDPA_OFFSET))(this);
	}

	::JICDOEIGCME* KEPAGLBPLBM(::System::Int32 PJHMAFEPHNM)
	{
		return ((::JICDOEIGCME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBAILFGLHJN_KEPAGLBPLBM_OFFSET))(this, PJHMAFEPHNM);
	}

	::JICDOEIGCME* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JICDOEIGCME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBAILFGLHJN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
