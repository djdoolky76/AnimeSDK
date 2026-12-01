#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNINOEMAJDK.h"

class HMFNJPJPGKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLFLMGPKGEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB85AD0)
#define MLFLMGPKGEE_ACJECGONKMF_OFFSET UNITYSDK_OFFSET(0x1BB86070)
#define MLFLMGPKGEE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB85E10)
#define MLFLMGPKGEE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB85FD0)
#define MLFLMGPKGEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB85D70)
#define MLFLMGPKGEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB85CE0)
#define MLFLMGPKGEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB85A90)
#define MLFLMGPKGEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB85DC0)

inline static constexpr unsigned int MLFLMGPKGEE_TypeDefinitionIndex = 14898;

class MLFLMGPKGEE
{
public:
	::Il2CppArray<::HMFNJPJPGKM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::List_1<::HMFNJPJPGKM*>* IGNFAEMPOLG; // 0x28
	::FNINOEMAJDK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFLMGPKGEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFLMGPKGEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MLFLMGPKGEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFLMGPKGEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFLMGPKGEE_HLAKNAIHFME_OFFSET))(this);
	}

	::HMFNJPJPGKM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HMFNJPJPGKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLFLMGPKGEE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HMFNJPJPGKM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HMFNJPJPGKM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFLMGPKGEE_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HMFNJPJPGKM*>* ACJECGONKMF()
	{
		return ((::System::Collections::Generic::List_1<::HMFNJPJPGKM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFLMGPKGEE_ACJECGONKMF_OFFSET))(this);
	}
};
