#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCNOBAHFCAJ.h"

class HEEPPMMDKGO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NAMOLPLMHDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C46FA0)
#define NAMOLPLMHDE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C472D0)
#define NAMOLPLMHDE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C47490)
#define NAMOLPLMHDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C47230)
#define NAMOLPLMHDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C471B0)
#define NAMOLPLMHDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C46F60)
#define NAMOLPLMHDE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C47280)

inline static constexpr unsigned int NAMOLPLMHDE_TypeDefinitionIndex = 14022;

class NAMOLPLMHDE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HEEPPMMDKGO*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DCNOBAHFCAJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMOLPLMHDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMOLPLMHDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NAMOLPLMHDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMOLPLMHDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMOLPLMHDE_HLAKNAIHFME_OFFSET))(this);
	}

	::HEEPPMMDKGO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HEEPPMMDKGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAMOLPLMHDE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HEEPPMMDKGO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HEEPPMMDKGO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMOLPLMHDE_HEOCKCBIPIM_OFFSET))(this);
	}
};
