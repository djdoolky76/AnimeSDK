#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNGIOOEOJLA.h"

class GLCMCGLJIEI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGICDOIDBGB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177017B0)
#define IGICDOIDBGB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177023F0)
#define IGICDOIDBGB_FNKEJBPNENH_OFFSET UNITYSDK_OFFSET(0x177019F0)
#define IGICDOIDBGB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17702170)
#define IGICDOIDBGB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17701980)
#define IGICDOIDBGB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17701960)
#define IGICDOIDBGB_KCKBDMAAKOH_OFFSET UNITYSDK_OFFSET(0x177025B0)
#define IGICDOIDBGB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17702210)
#define IGICDOIDBGB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17701770)
#define IGICDOIDBGB__CTOR_OFFSET UNITYSDK_OFFSET(0x177019D0)

inline static constexpr unsigned int IGICDOIDBGB_TypeDefinitionIndex = 9406;

class IGICDOIDBGB
{
public:
	::NNGIOOEOJLA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GLCMCGLJIEI*>*>* JGCDEKJOPIK; // 0x40
	::Il2CppArray<::GLCMCGLJIEI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGICDOIDBGB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGICDOIDBGB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGICDOIDBGB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGICDOIDBGB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGICDOIDBGB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void FNKEJBPNENH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGICDOIDBGB_FNKEJBPNENH_OFFSET))(this);
	}

	::GLCMCGLJIEI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GLCMCGLJIEI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGICDOIDBGB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GLCMCGLJIEI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GLCMCGLJIEI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGICDOIDBGB_HEOCKCBIPIM_OFFSET))(this);
	}

	::GLCMCGLJIEI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GLCMCGLJIEI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGICDOIDBGB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::GLCMCGLJIEI*>* KCKBDMAAKOH(::System::Int32 MGGACDCCMKE)
	{
		return ((::System::Collections::Generic::List_1<::GLCMCGLJIEI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGICDOIDBGB_KCKBDMAAKOH_OFFSET))(this, MGGACDCCMKE);
	}
};
