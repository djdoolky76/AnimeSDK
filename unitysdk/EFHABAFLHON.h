#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILMBNCKKOAM.h"

class FKOGENPDNEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EFHABAFLHON_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19355040)
#define EFHABAFLHON_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19355370)
#define EFHABAFLHON_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19355750)
#define EFHABAFLHON_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x193552D0)
#define EFHABAFLHON_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19355250)
#define EFHABAFLHON_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19355530)
#define EFHABAFLHON_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19355000)
#define EFHABAFLHON__CTOR_OFFSET UNITYSDK_OFFSET(0x19355320)

inline static constexpr unsigned int EFHABAFLHON_TypeDefinitionIndex = 9518;

class EFHABAFLHON
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::FKOGENPDNEH*>* LHGKCHCNPEH; // 0x28
	::ILMBNCKKOAM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHABAFLHON__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHABAFLHON_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFHABAFLHON_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHABAFLHON_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHABAFLHON_HLAKNAIHFME_OFFSET))(this);
	}

	::FKOGENPDNEH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FKOGENPDNEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFHABAFLHON_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FKOGENPDNEH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FKOGENPDNEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFHABAFLHON_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FKOGENPDNEH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FKOGENPDNEH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHABAFLHON_HEOCKCBIPIM_OFFSET))(this);
	}
};
