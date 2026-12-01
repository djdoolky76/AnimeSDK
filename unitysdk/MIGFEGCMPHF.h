#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKGKPDJHPDJ.h"

class FOECCEPBAPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MIGFEGCMPHF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB83BE0)
#define MIGFEGCMPHF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB841D0)
#define MIGFEGCMPHF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB84130)
#define MIGFEGCMPHF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB83E70)
#define MIGFEGCMPHF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB83DF0)
#define MIGFEGCMPHF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB83F10)
#define MIGFEGCMPHF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB83BA0)
#define MIGFEGCMPHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB83EC0)

inline static constexpr unsigned int MIGFEGCMPHF_TypeDefinitionIndex = 11000;

class MIGFEGCMPHF
{
public:
	::Il2CppArray<::FOECCEPBAPJ*>* LHGKCHCNPEH; // 0x20
	::CKGKPDJHPDJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGFEGCMPHF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGFEGCMPHF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIGFEGCMPHF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGFEGCMPHF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGFEGCMPHF_HLAKNAIHFME_OFFSET))(this);
	}

	::FOECCEPBAPJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FOECCEPBAPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIGFEGCMPHF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FOECCEPBAPJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FOECCEPBAPJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGFEGCMPHF_HEOCKCBIPIM_OFFSET))(this);
	}

	::FOECCEPBAPJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FOECCEPBAPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIGFEGCMPHF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
