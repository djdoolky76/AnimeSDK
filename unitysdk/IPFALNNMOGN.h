#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJMAMBKOFFO.h"

class JJEBJANGKEC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IPFALNNMOGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C3D9D0)
#define IPFALNNMOGN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C3DDA0)
#define IPFALNNMOGN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C3DD00)
#define IPFALNNMOGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C3DC60)
#define IPFALNNMOGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C3DBE0)
#define IPFALNNMOGN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C3DF60)
#define IPFALNNMOGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C3D990)
#define IPFALNNMOGN__CTOR_OFFSET UNITYSDK_OFFSET(0x16C3DCB0)

inline static constexpr unsigned int IPFALNNMOGN_TypeDefinitionIndex = 16007;

class IPFALNNMOGN
{
public:
	::Il2CppArray<::JJEBJANGKEC*>* LHGKCHCNPEH; // 0x20
	::BJMAMBKOFFO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFALNNMOGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFALNNMOGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IPFALNNMOGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFALNNMOGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFALNNMOGN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JJEBJANGKEC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JJEBJANGKEC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFALNNMOGN_HEOCKCBIPIM_OFFSET))(this);
	}

	::JJEBJANGKEC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JJEBJANGKEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPFALNNMOGN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JJEBJANGKEC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JJEBJANGKEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPFALNNMOGN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
