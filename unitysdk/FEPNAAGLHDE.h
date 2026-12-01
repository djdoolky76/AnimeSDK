#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKGEIFCMOAP.h"
#include "unitysdk/NNDJPDOKOJL.h"

class KNELEECJAOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FEPNAAGLHDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145B4E90)
#define FEPNAAGLHDE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145B5480)
#define FEPNAAGLHDE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145B53E0)
#define FEPNAAGLHDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B5120)
#define FEPNAAGLHDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B50A0)
#define FEPNAAGLHDE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145B51C0)
#define FEPNAAGLHDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145B4E50)
#define FEPNAAGLHDE_OJNOKBAOLCM_OFFSET UNITYSDK_OFFSET(0x145B5640)
#define FEPNAAGLHDE__CTOR_OFFSET UNITYSDK_OFFSET(0x145B5170)

inline static constexpr unsigned int FEPNAAGLHDE_TypeDefinitionIndex = 15364;

class FEPNAAGLHDE
{
public:
	::Il2CppArray<::KNELEECJAOF*>* LHGKCHCNPEH; // 0x20
	::NNDJPDOKOJL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPNAAGLHDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_HLAKNAIHFME_OFFSET))(this);
	}

	::KNELEECJAOF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KNELEECJAOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KNELEECJAOF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KNELEECJAOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_HEOCKCBIPIM_OFFSET))(this);
	}

	::KNELEECJAOF* OJNOKBAOLCM(::JKGEIFCMOAP EDLHIBBHHIK)
	{
		return ((::KNELEECJAOF*(*)(::PVOID, ::JKGEIFCMOAP))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_OJNOKBAOLCM_OFFSET))(this, EDLHIBBHHIK);
	}

	::KNELEECJAOF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KNELEECJAOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEPNAAGLHDE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
