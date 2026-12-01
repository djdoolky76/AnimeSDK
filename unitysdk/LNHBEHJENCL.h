#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEDFGGIBOFD.h"

class BBECNEIDMLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LNHBEHJENCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C4C8C0)
#define LNHBEHJENCL_CODOEADDPKK_OFFSET UNITYSDK_OFFSET(0x17C4CBF0)
#define LNHBEHJENCL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C4D1D0)
#define LNHBEHJENCL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C4D130)
#define LNHBEHJENCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C4CB50)
#define LNHBEHJENCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C4CAD0)
#define LNHBEHJENCL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C4D390)
#define LNHBEHJENCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C4C880)
#define LNHBEHJENCL__CTOR_OFFSET UNITYSDK_OFFSET(0x17C4CBA0)

inline static constexpr unsigned int LNHBEHJENCL_TypeDefinitionIndex = 13657;

class LNHBEHJENCL
{
public:
	::LEDFGGIBOFD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BBECNEIDMLI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHBEHJENCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHBEHJENCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNHBEHJENCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHBEHJENCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHBEHJENCL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BBECNEIDMLI*>* CODOEADDPKK(::System::Int32 AFNDONBLIML)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::BBECNEIDMLI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNHBEHJENCL_CODOEADDPKK_OFFSET))(this, AFNDONBLIML);
	}

	::BBECNEIDMLI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BBECNEIDMLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNHBEHJENCL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BBECNEIDMLI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BBECNEIDMLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNHBEHJENCL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BBECNEIDMLI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BBECNEIDMLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHBEHJENCL_HEOCKCBIPIM_OFFSET))(this);
	}
};
