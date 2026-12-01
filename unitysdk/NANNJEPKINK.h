#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JABEEDDOLEH.h"

class INOJAECPODC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NANNJEPKINK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D53BF50)
#define NANNJEPKINK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D53C2D0)
#define NANNJEPKINK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D53C230)
#define NANNJEPKINK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D53C1E0)
#define NANNJEPKINK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D53C160)
#define NANNJEPKINK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D53C490)
#define NANNJEPKINK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D53BF10)
#define NANNJEPKINK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D53BEC0)

inline static constexpr unsigned int NANNJEPKINK_TypeDefinitionIndex = 15736;

class NANNJEPKINK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JABEEDDOLEH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::INOJAECPODC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANNJEPKINK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NANNJEPKINK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NANNJEPKINK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANNJEPKINK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANNJEPKINK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::INOJAECPODC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::INOJAECPODC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NANNJEPKINK_HEOCKCBIPIM_OFFSET))(this);
	}

	::INOJAECPODC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::INOJAECPODC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NANNJEPKINK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::INOJAECPODC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::INOJAECPODC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NANNJEPKINK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
