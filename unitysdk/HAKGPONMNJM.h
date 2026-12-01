#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBCLNMPKACL.h"

class HDOGJGLILBP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HAKGPONMNJM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x178087B0)
#define HAKGPONMNJM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17808AE0)
#define HAKGPONMNJM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17808CA0)
#define HAKGPONMNJM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17808A40)
#define HAKGPONMNJM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x178089C0)
#define HAKGPONMNJM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17808770)
#define HAKGPONMNJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17808A90)

inline static constexpr unsigned int HAKGPONMNJM_TypeDefinitionIndex = 14135;

class HAKGPONMNJM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::KBCLNMPKACL KCEHKENCMFF; // 0x28
	::Il2CppArray<::HDOGJGLILBP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKGPONMNJM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKGPONMNJM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HAKGPONMNJM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKGPONMNJM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKGPONMNJM_HLAKNAIHFME_OFFSET))(this);
	}

	::HDOGJGLILBP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HDOGJGLILBP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HAKGPONMNJM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HDOGJGLILBP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HDOGJGLILBP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKGPONMNJM_HEOCKCBIPIM_OFFSET))(this);
	}
};
