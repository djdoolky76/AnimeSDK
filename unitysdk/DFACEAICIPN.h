#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJAEECMEPBI.h"

class EHEAOCGCLOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DFACEAICIPN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190318A0)
#define DFACEAICIPN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19031E90)
#define DFACEAICIPN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19031DF0)
#define DFACEAICIPN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19031B30)
#define DFACEAICIPN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19031AB0)
#define DFACEAICIPN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19031BD0)
#define DFACEAICIPN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19031860)
#define DFACEAICIPN__CTOR_OFFSET UNITYSDK_OFFSET(0x19031B80)

inline static constexpr unsigned int DFACEAICIPN_TypeDefinitionIndex = 12305;

class DFACEAICIPN
{
public:
	::BJAEECMEPBI KCEHKENCMFF; // 0x20
	::Il2CppArray<::EHEAOCGCLOC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFACEAICIPN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFACEAICIPN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DFACEAICIPN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFACEAICIPN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFACEAICIPN_HLAKNAIHFME_OFFSET))(this);
	}

	::EHEAOCGCLOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EHEAOCGCLOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFACEAICIPN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EHEAOCGCLOC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EHEAOCGCLOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFACEAICIPN_HEOCKCBIPIM_OFFSET))(this);
	}

	::EHEAOCGCLOC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EHEAOCGCLOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFACEAICIPN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
