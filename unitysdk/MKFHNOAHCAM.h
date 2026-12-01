#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJBKOGENNEH.h"

class AFIJCBEIPGO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MKFHNOAHCAM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB84BC0)
#define MKFHNOAHCAM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB84F90)
#define MKFHNOAHCAM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB84EF0)
#define MKFHNOAHCAM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB84E50)
#define MKFHNOAHCAM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB84DD0)
#define MKFHNOAHCAM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB85150)
#define MKFHNOAHCAM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB84B80)
#define MKFHNOAHCAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB84EA0)

inline static constexpr unsigned int MKFHNOAHCAM_TypeDefinitionIndex = 14082;

class MKFHNOAHCAM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::IJBKOGENNEH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::AFIJCBEIPGO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFHNOAHCAM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFHNOAHCAM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKFHNOAHCAM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFHNOAHCAM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFHNOAHCAM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AFIJCBEIPGO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AFIJCBEIPGO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFHNOAHCAM_HEOCKCBIPIM_OFFSET))(this);
	}

	::AFIJCBEIPGO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AFIJCBEIPGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFHNOAHCAM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::AFIJCBEIPGO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFIJCBEIPGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFHNOAHCAM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
