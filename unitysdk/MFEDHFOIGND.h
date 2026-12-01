#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFOEONLKPPC.h"

class FLBDFEGBAJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MFEDHFOIGND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D240780)
#define MFEDHFOIGND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D240B50)
#define MFEDHFOIGND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D240AB0)
#define MFEDHFOIGND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D240A10)
#define MFEDHFOIGND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D240990)
#define MFEDHFOIGND_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D240D10)
#define MFEDHFOIGND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D240740)
#define MFEDHFOIGND__CTOR_OFFSET UNITYSDK_OFFSET(0x1D240A60)

inline static constexpr unsigned int MFEDHFOIGND_TypeDefinitionIndex = 17618;

class MFEDHFOIGND
{
public:
	::NFOEONLKPPC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::FLBDFEGBAJG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEDHFOIGND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEDHFOIGND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MFEDHFOIGND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEDHFOIGND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEDHFOIGND_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FLBDFEGBAJG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FLBDFEGBAJG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEDHFOIGND_HEOCKCBIPIM_OFFSET))(this);
	}

	::FLBDFEGBAJG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FLBDFEGBAJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFEDHFOIGND_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::FLBDFEGBAJG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FLBDFEGBAJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFEDHFOIGND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
