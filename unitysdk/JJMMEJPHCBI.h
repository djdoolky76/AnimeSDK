#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEHHJIBBPGB.h"

class CNMJDPAGKKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JJMMEJPHCBI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1890D650)
#define JJMMEJPHCBI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1890D980)
#define JJMMEJPHCBI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1890DF30)
#define JJMMEJPHCBI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1890D8E0)
#define JJMMEJPHCBI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1890D860)
#define JJMMEJPHCBI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1890DC30)
#define JJMMEJPHCBI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1890D610)
#define JJMMEJPHCBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1890D930)

inline static constexpr unsigned int JJMMEJPHCBI_TypeDefinitionIndex = 12463;

class JJMMEJPHCBI
{
public:
	::NEHHJIBBPGB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::CNMJDPAGKKB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMMEJPHCBI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMMEJPHCBI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJMMEJPHCBI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMMEJPHCBI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMMEJPHCBI_HLAKNAIHFME_OFFSET))(this);
	}

	::CNMJDPAGKKB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CNMJDPAGKKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJMMEJPHCBI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CNMJDPAGKKB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CNMJDPAGKKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJMMEJPHCBI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CNMJDPAGKKB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CNMJDPAGKKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMMEJPHCBI_HEOCKCBIPIM_OFFSET))(this);
	}
};
