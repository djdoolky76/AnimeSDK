#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHIODBEACDH.h"

class IEHGDMOGFEO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EDDFKJDMGNP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145A7430)
#define EDDFKJDMGNP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145A7760)
#define EDDFKJDMGNP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145A7B40)
#define EDDFKJDMGNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145A76C0)
#define EDDFKJDMGNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145A7640)
#define EDDFKJDMGNP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145A7920)
#define EDDFKJDMGNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145A73F0)
#define EDDFKJDMGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x145A7710)

inline static constexpr unsigned int EDDFKJDMGNP_TypeDefinitionIndex = 16994;

class EDDFKJDMGNP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::KHIODBEACDH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::IEHGDMOGFEO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDFKJDMGNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDFKJDMGNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDDFKJDMGNP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDFKJDMGNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDFKJDMGNP_HLAKNAIHFME_OFFSET))(this);
	}

	::IEHGDMOGFEO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IEHGDMOGFEO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDDFKJDMGNP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IEHGDMOGFEO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IEHGDMOGFEO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDDFKJDMGNP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IEHGDMOGFEO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IEHGDMOGFEO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDFKJDMGNP_HEOCKCBIPIM_OFFSET))(this);
	}
};
