#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOOFEEDFOMA.h"

class PLNGGCJPEOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GIGCFIKHLIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB75C10)
#define GIGCFIKHLIA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB76200)
#define GIGCFIKHLIA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB76160)
#define GIGCFIKHLIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB75EA0)
#define GIGCFIKHLIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB75E20)
#define GIGCFIKHLIA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB75F40)
#define GIGCFIKHLIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB75BD0)
#define GIGCFIKHLIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB75EF0)

inline static constexpr unsigned int GIGCFIKHLIA_TypeDefinitionIndex = 15631;

class GIGCFIKHLIA
{
public:
	::OOOFEEDFOMA KCEHKENCMFF; // 0x20
	::Il2CppArray<::PLNGGCJPEOF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGCFIKHLIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGCFIKHLIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GIGCFIKHLIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGCFIKHLIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGCFIKHLIA_HLAKNAIHFME_OFFSET))(this);
	}

	::PLNGGCJPEOF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PLNGGCJPEOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIGCFIKHLIA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PLNGGCJPEOF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PLNGGCJPEOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGCFIKHLIA_HEOCKCBIPIM_OFFSET))(this);
	}

	::PLNGGCJPEOF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PLNGGCJPEOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIGCFIKHLIA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
