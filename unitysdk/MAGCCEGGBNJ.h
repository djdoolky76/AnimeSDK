#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKDMDPGACMA.h"

class LNFHMOBBJJJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MAGCCEGGBNJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB7D820)
#define MAGCCEGGBNJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB7DBF0)
#define MAGCCEGGBNJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB7DB50)
#define MAGCCEGGBNJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB7DAB0)
#define MAGCCEGGBNJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB7DA30)
#define MAGCCEGGBNJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB7DDE0)
#define MAGCCEGGBNJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB7D7E0)
#define MAGCCEGGBNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB7DB00)

inline static constexpr unsigned int MAGCCEGGBNJ_TypeDefinitionIndex = 15750;

class MAGCCEGGBNJ
{
public:
	::AKDMDPGACMA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::LNFHMOBBJJJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LNFHMOBBJJJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LNFHMOBBJJJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::LNFHMOBBJJJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LNFHMOBBJJJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LNFHMOBBJJJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LNFHMOBBJJJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAGCCEGGBNJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
