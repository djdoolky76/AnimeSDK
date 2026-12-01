#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAJLJDCOIDL.h"

class MMJCOJADMMN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CIKJDEDOELG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18603DB0)
#define CIKJDEDOELG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18604320)
#define CIKJDEDOELG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18604510)
#define CIKJDEDOELG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18604040)
#define CIKJDEDOELG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18603FC0)
#define CIKJDEDOELG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x186040E0)
#define CIKJDEDOELG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18603D70)
#define CIKJDEDOELG__CTOR_OFFSET UNITYSDK_OFFSET(0x18604090)

inline static constexpr unsigned int CIKJDEDOELG_TypeDefinitionIndex = 16901;

class CIKJDEDOELG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GAJLJDCOIDL KCEHKENCMFF; // 0x28
	::Il2CppArray<::MMJCOJADMMN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKJDEDOELG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKJDEDOELG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CIKJDEDOELG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKJDEDOELG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKJDEDOELG_HLAKNAIHFME_OFFSET))(this);
	}

	::MMJCOJADMMN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MMJCOJADMMN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIKJDEDOELG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MMJCOJADMMN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MMJCOJADMMN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIKJDEDOELG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MMJCOJADMMN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MMJCOJADMMN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKJDEDOELG_HEOCKCBIPIM_OFFSET))(this);
	}
};
