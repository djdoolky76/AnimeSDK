#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCPJMIBMN.h"

class PEBNPFHEHIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ECEFFIHMFGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1529B890)
#define ECEFFIHMFGN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1529BC10)
#define ECEFFIHMFGN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1529BB70)
#define ECEFFIHMFGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1529BB20)
#define ECEFFIHMFGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1529BAA0)
#define ECEFFIHMFGN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1529BDD0)
#define ECEFFIHMFGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1529B850)
#define ECEFFIHMFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1529B800)

inline static constexpr unsigned int ECEFFIHMFGN_TypeDefinitionIndex = 16513;

class ECEFFIHMFGN
{
public:
	::CIDCPJMIBMN KCEHKENCMFF; // 0x20
	::Il2CppArray<::PEBNPFHEHIA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEFFIHMFGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEFFIHMFGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECEFFIHMFGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEFFIHMFGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEFFIHMFGN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PEBNPFHEHIA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PEBNPFHEHIA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEFFIHMFGN_HEOCKCBIPIM_OFFSET))(this);
	}

	::PEBNPFHEHIA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PEBNPFHEHIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECEFFIHMFGN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PEBNPFHEHIA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PEBNPFHEHIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECEFFIHMFGN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
