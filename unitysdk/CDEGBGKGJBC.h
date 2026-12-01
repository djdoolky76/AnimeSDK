#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KADOBCMBFGK.h"

class HIGJENABCPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CDEGBGKGJBC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CEAE70)
#define CDEGBGKGJBC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CEB460)
#define CDEGBGKGJBC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CEB3C0)
#define CDEGBGKGJBC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CEB100)
#define CDEGBGKGJBC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CEB080)
#define CDEGBGKGJBC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CEB1A0)
#define CDEGBGKGJBC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CEAE30)
#define CDEGBGKGJBC__CTOR_OFFSET UNITYSDK_OFFSET(0x16CEB150)

inline static constexpr unsigned int CDEGBGKGJBC_TypeDefinitionIndex = 9812;

class CDEGBGKGJBC
{
public:
	::KADOBCMBFGK KCEHKENCMFF; // 0x20
	::Il2CppArray<::HIGJENABCPO*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEGBGKGJBC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEGBGKGJBC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDEGBGKGJBC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEGBGKGJBC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEGBGKGJBC_HLAKNAIHFME_OFFSET))(this);
	}

	::HIGJENABCPO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HIGJENABCPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDEGBGKGJBC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HIGJENABCPO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HIGJENABCPO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEGBGKGJBC_HEOCKCBIPIM_OFFSET))(this);
	}

	::HIGJENABCPO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HIGJENABCPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDEGBGKGJBC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
