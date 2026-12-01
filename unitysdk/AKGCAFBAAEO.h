#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHCMFKPKKLC.h"

class CHCJBAFDBPK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AKGCAFBAAEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19320980)
#define AKGCAFBAAEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19320CB0)
#define AKGCAFBAAEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19320E70)
#define AKGCAFBAAEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19320C10)
#define AKGCAFBAAEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19320B90)
#define AKGCAFBAAEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19320940)
#define AKGCAFBAAEO__CTOR_OFFSET UNITYSDK_OFFSET(0x19320C60)

inline static constexpr unsigned int AKGCAFBAAEO_TypeDefinitionIndex = 16892;

class AKGCAFBAAEO
{
public:
	::Il2CppArray<::CHCJBAFDBPK*>* LHGKCHCNPEH; // 0x20
	::OHCMFKPKKLC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGCAFBAAEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGCAFBAAEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKGCAFBAAEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGCAFBAAEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGCAFBAAEO_HLAKNAIHFME_OFFSET))(this);
	}

	::CHCJBAFDBPK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CHCJBAFDBPK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKGCAFBAAEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CHCJBAFDBPK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CHCJBAFDBPK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGCAFBAAEO_HEOCKCBIPIM_OFFSET))(this);
	}
};
