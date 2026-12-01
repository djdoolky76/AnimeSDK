#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOBFCOHKJAL.h"

class GIFGFFAIFLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FHFNMHLNFFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19361BC0)
#define FHFNMHLNFFP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19362160)
#define FHFNMHLNFFP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x193620C0)
#define FHFNMHLNFFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19361E50)
#define FHFNMHLNFFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19361DD0)
#define FHFNMHLNFFP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19361EA0)
#define FHFNMHLNFFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19361B80)
#define FHFNMHLNFFP__CTOR_OFFSET UNITYSDK_OFFSET(0x19361B30)

inline static constexpr unsigned int FHFNMHLNFFP_TypeDefinitionIndex = 11777;

class FHFNMHLNFFP
{
public:
	::Il2CppArray<::GIFGFFAIFLI*>* LHGKCHCNPEH; // 0x20
	::NOBFCOHKJAL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFNMHLNFFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFNMHLNFFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHFNMHLNFFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFNMHLNFFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFNMHLNFFP_HLAKNAIHFME_OFFSET))(this);
	}

	::GIFGFFAIFLI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GIFGFFAIFLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHFNMHLNFFP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GIFGFFAIFLI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GIFGFFAIFLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFNMHLNFFP_HEOCKCBIPIM_OFFSET))(this);
	}

	::GIFGFFAIFLI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GIFGFFAIFLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHFNMHLNFFP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
