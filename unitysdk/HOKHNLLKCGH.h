#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPFKEKMHBCL.h"

class NHCLEINABIF;
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HOKHNLLKCGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1742F840)
#define HOKHNLLKCGH_CFOLANHNNHD_OFFSET UNITYSDK_OFFSET(0x1742FFF0)
#define HOKHNLLKCGH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1742FB70)
#define HOKHNLLKCGH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1742FF50)
#define HOKHNLLKCGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1742FAD0)
#define HOKHNLLKCGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1742FA50)
#define HOKHNLLKCGH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1742FD30)
#define HOKHNLLKCGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1742F800)
#define HOKHNLLKCGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1742FB20)

inline static constexpr unsigned int HOKHNLLKCGH_TypeDefinitionIndex = 17856;

class HOKHNLLKCGH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::LPFKEKMHBCL KCEHKENCMFF; // 0x30
	::Il2CppArray<::NHCLEINABIF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHNLLKCGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_HLAKNAIHFME_OFFSET))(this);
	}

	::NHCLEINABIF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NHCLEINABIF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NHCLEINABIF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHCLEINABIF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NHCLEINABIF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NHCLEINABIF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_HEOCKCBIPIM_OFFSET))(this);
	}

	::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>* CFOLANHNNHD()
	{
		return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOKHNLLKCGH_CFOLANHNNHD_OFFSET))(this);
	}
};
