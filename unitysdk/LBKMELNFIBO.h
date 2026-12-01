#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEJBMNKEMEJ.h"

class KFCBODNMHOK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LBKMELNFIBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C33380)
#define LBKMELNFIBO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C33750)
#define LBKMELNFIBO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C336B0)
#define LBKMELNFIBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C33610)
#define LBKMELNFIBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C33590)
#define LBKMELNFIBO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C33910)
#define LBKMELNFIBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C33340)
#define LBKMELNFIBO__CTOR_OFFSET UNITYSDK_OFFSET(0x18C33660)

inline static constexpr unsigned int LBKMELNFIBO_TypeDefinitionIndex = 13921;

class LBKMELNFIBO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KFCBODNMHOK*>* LHGKCHCNPEH; // 0x28
	::FEJBMNKEMEJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKMELNFIBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKMELNFIBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LBKMELNFIBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKMELNFIBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKMELNFIBO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KFCBODNMHOK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KFCBODNMHOK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKMELNFIBO_HEOCKCBIPIM_OFFSET))(this);
	}

	::KFCBODNMHOK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KFCBODNMHOK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBKMELNFIBO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KFCBODNMHOK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KFCBODNMHOK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBKMELNFIBO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
