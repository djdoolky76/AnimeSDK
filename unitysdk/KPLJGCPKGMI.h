#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLPJIELOKHO.h"

class ABGPKBHLJGO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KPLJGCPKGMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14973470)
#define KPLJGCPKGMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14973700)
#define KPLJGCPKGMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14973680)
#define KPLJGCPKGMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149737A0)
#define KPLJGCPKGMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14973430)
#define KPLJGCPKGMI__CTOR_OFFSET UNITYSDK_OFFSET(0x14973750)

inline static constexpr unsigned int KPLJGCPKGMI_TypeDefinitionIndex = 11894;

class KPLJGCPKGMI
{
public:
	::OLPJIELOKHO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::ABGPKBHLJGO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLJGCPKGMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLJGCPKGMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KPLJGCPKGMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLJGCPKGMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLJGCPKGMI_HLAKNAIHFME_OFFSET))(this);
	}

	::ABGPKBHLJGO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ABGPKBHLJGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPLJGCPKGMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
