#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMNCLPBGEAK.h"

class CHBOBICPKKE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ECIABFMMNFC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1529C7C0)
#define ECIABFMMNFC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1529CAF0)
#define ECIABFMMNFC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1529CCB0)
#define ECIABFMMNFC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1529CA50)
#define ECIABFMMNFC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1529C9D0)
#define ECIABFMMNFC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1529C780)
#define ECIABFMMNFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1529CAA0)

inline static constexpr unsigned int ECIABFMMNFC_TypeDefinitionIndex = 13553;

class ECIABFMMNFC
{
public:
	::Il2CppArray<::CHBOBICPKKE*>* LHGKCHCNPEH; // 0x20
	::MMNCLPBGEAK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIABFMMNFC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIABFMMNFC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECIABFMMNFC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIABFMMNFC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIABFMMNFC_HLAKNAIHFME_OFFSET))(this);
	}

	::CHBOBICPKKE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CHBOBICPKKE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECIABFMMNFC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CHBOBICPKKE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CHBOBICPKKE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIABFMMNFC_HEOCKCBIPIM_OFFSET))(this);
	}
};
