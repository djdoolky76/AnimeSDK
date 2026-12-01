#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DACJBKJMHME.h"

class LGAHGNFDCNB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMBKJBDCMOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17826120)
#define JMBKJBDCMOC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17826B20)
#define JMBKJBDCMOC_FPOMLIEDNOO_OFFSET UNITYSDK_OFFSET(0x17826450)
#define JMBKJBDCMOC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17826850)
#define JMBKJBDCMOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x178263B0)
#define JMBKJBDCMOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17826330)
#define JMBKJBDCMOC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x178268F0)
#define JMBKJBDCMOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x178260E0)
#define JMBKJBDCMOC__CTOR_OFFSET UNITYSDK_OFFSET(0x17826400)

inline static constexpr unsigned int JMBKJBDCMOC_TypeDefinitionIndex = 14006;

class JMBKJBDCMOC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DACJBKJMHME KCEHKENCMFF; // 0x30
	::Il2CppArray<::LGAHGNFDCNB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJBDCMOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::LGAHGNFDCNB*>* FPOMLIEDNOO(::System::Int32 DODMJCFEJMH, ::System::Collections::Generic::List_1<::LGAHGNFDCNB*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::LGAHGNFDCNB*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::LGAHGNFDCNB*>*))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_FPOMLIEDNOO_OFFSET))(this, DODMJCFEJMH, FEJGHKDKIIL);
	}

	::LGAHGNFDCNB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LGAHGNFDCNB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LGAHGNFDCNB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LGAHGNFDCNB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LGAHGNFDCNB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LGAHGNFDCNB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJBDCMOC_HEOCKCBIPIM_OFFSET))(this);
	}
};
