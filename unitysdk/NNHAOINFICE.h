#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDELFHHJFBE.h"

class NMGGMPHFILD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NNHAOINFICE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E78B520)
#define NNHAOINFICE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E78B850)
#define NNHAOINFICE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E78BA10)
#define NNHAOINFICE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E78B7B0)
#define NNHAOINFICE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E78B730)
#define NNHAOINFICE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E78B4E0)
#define NNHAOINFICE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E78B800)

inline static constexpr unsigned int NNHAOINFICE_TypeDefinitionIndex = 9778;

class NNHAOINFICE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NMGGMPHFILD*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PDELFHHJFBE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHAOINFICE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHAOINFICE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNHAOINFICE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHAOINFICE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHAOINFICE_HLAKNAIHFME_OFFSET))(this);
	}

	::NMGGMPHFILD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NMGGMPHFILD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNHAOINFICE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NMGGMPHFILD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NMGGMPHFILD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHAOINFICE_HEOCKCBIPIM_OFFSET))(this);
	}
};
