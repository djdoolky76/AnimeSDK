#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPGOLMMFALN.h"

class KNNGBKBOMCD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AKGLHBGOKCM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174CC810)
#define AKGLHBGOKCM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174CCB40)
#define AKGLHBGOKCM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174CCD00)
#define AKGLHBGOKCM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174CCAA0)
#define AKGLHBGOKCM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174CCA20)
#define AKGLHBGOKCM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174CC7D0)
#define AKGLHBGOKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x174CCAF0)

inline static constexpr unsigned int AKGLHBGOKCM_TypeDefinitionIndex = 13068;

class AKGLHBGOKCM
{
public:
	::KPGOLMMFALN KCEHKENCMFF; // 0x20
	::Il2CppArray<::KNNGBKBOMCD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGLHBGOKCM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGLHBGOKCM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKGLHBGOKCM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGLHBGOKCM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGLHBGOKCM_HLAKNAIHFME_OFFSET))(this);
	}

	::KNNGBKBOMCD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KNNGBKBOMCD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKGLHBGOKCM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KNNGBKBOMCD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KNNGBKBOMCD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGLHBGOKCM_HEOCKCBIPIM_OFFSET))(this);
	}
};
