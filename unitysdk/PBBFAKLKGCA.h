#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KINHJBEFAHD.h"

class MHNEMNLDDHB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PBBFAKLKGCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F15D760)
#define PBBFAKLKGCA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F15DA90)
#define PBBFAKLKGCA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F15DC50)
#define PBBFAKLKGCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F15D9F0)
#define PBBFAKLKGCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F15D970)
#define PBBFAKLKGCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F15D720)
#define PBBFAKLKGCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15DA40)

inline static constexpr unsigned int PBBFAKLKGCA_TypeDefinitionIndex = 15528;

class PBBFAKLKGCA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::MHNEMNLDDHB*>* LHGKCHCNPEH; // 0x30
	::KINHJBEFAHD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFAKLKGCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFAKLKGCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PBBFAKLKGCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFAKLKGCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFAKLKGCA_HLAKNAIHFME_OFFSET))(this);
	}

	::MHNEMNLDDHB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MHNEMNLDDHB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBBFAKLKGCA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MHNEMNLDDHB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MHNEMNLDDHB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFAKLKGCA_HEOCKCBIPIM_OFFSET))(this);
	}
};
