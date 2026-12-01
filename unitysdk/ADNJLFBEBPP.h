#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIDMOKHGJKF.h"

class EGFLFCGOMMA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ADNJLFBEBPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174C8690)
#define ADNJLFBEBPP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174C89C0)
#define ADNJLFBEBPP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174C8B80)
#define ADNJLFBEBPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174C8920)
#define ADNJLFBEBPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174C88A0)
#define ADNJLFBEBPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174C8650)
#define ADNJLFBEBPP__CTOR_OFFSET UNITYSDK_OFFSET(0x174C8970)

inline static constexpr unsigned int ADNJLFBEBPP_TypeDefinitionIndex = 9735;

class ADNJLFBEBPP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::EGFLFCGOMMA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NIDMOKHGJKF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNJLFBEBPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNJLFBEBPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ADNJLFBEBPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNJLFBEBPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNJLFBEBPP_HLAKNAIHFME_OFFSET))(this);
	}

	::EGFLFCGOMMA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EGFLFCGOMMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADNJLFBEBPP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EGFLFCGOMMA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EGFLFCGOMMA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNJLFBEBPP_HEOCKCBIPIM_OFFSET))(this);
	}
};
