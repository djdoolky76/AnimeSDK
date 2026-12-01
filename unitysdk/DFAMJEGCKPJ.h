#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKPAOEOIIMG.h"

class APMMEKJJFFK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DFAMJEGCKPJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF91020)
#define DFAMJEGCKPJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CF91350)
#define DFAMJEGCKPJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CF91510)
#define DFAMJEGCKPJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF912B0)
#define DFAMJEGCKPJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF91230)
#define DFAMJEGCKPJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF915B0)
#define DFAMJEGCKPJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF90FE0)
#define DFAMJEGCKPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF91300)

inline static constexpr unsigned int DFAMJEGCKPJ_TypeDefinitionIndex = 10148;

class DFAMJEGCKPJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::GKPAOEOIIMG KCEHKENCMFF; // 0x28
	::Il2CppArray<::APMMEKJJFFK*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ_HLAKNAIHFME_OFFSET))(this);
	}

	::APMMEKJJFFK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::APMMEKJJFFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::APMMEKJJFFK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::APMMEKJJFFK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::APMMEKJJFFK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::APMMEKJJFFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFAMJEGCKPJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
