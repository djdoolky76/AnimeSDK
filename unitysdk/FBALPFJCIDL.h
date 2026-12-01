#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDJMCPHCPLO.h"
#include "unitysdk/System/ValueTuple_2.h"

class JHKFPEGBHGD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FBALPFJCIDL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1903F2A0)
#define FBALPFJCIDL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1903FAA0)
#define FBALPFJCIDL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1903FA00)
#define FBALPFJCIDL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1903F470)
#define FBALPFJCIDL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1903F450)
#define FBALPFJCIDL_IGLAJEMFNBE_OFFSET UNITYSDK_OFFSET(0x1903F4E0)
#define FBALPFJCIDL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1903F260)
#define FBALPFJCIDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1903F4C0)

inline static constexpr unsigned int FBALPFJCIDL_TypeDefinitionIndex = 17343;

class FBALPFJCIDL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JHKFPEGBHGD*>* LHGKCHCNPEH; // 0x28
	::MDJMCPHCPLO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::JHKFPEGBHGD*>* GAPJKMODEFE; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBALPFJCIDL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBALPFJCIDL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FBALPFJCIDL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBALPFJCIDL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBALPFJCIDL_HLAKNAIHFME_OFFSET))(this);
	}

	::JHKFPEGBHGD* IGLAJEMFNBE(::System::Int32 JGMCICJGKID, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::JHKFPEGBHGD*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FBALPFJCIDL_IGLAJEMFNBE_OFFSET))(this, JGMCICJGKID, AFIGEKDGGDN);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JHKFPEGBHGD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JHKFPEGBHGD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBALPFJCIDL_HEOCKCBIPIM_OFFSET))(this);
	}

	::JHKFPEGBHGD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JHKFPEGBHGD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBALPFJCIDL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
