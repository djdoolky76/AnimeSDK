#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEIKLCMNKDH.h"

class LOCNMHGKGEA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GBLHMNHOLIP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16936540)
#define GBLHMNHOLIP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16936910)
#define GBLHMNHOLIP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16936870)
#define GBLHMNHOLIP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x169367D0)
#define GBLHMNHOLIP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16936750)
#define GBLHMNHOLIP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16936500)
#define GBLHMNHOLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16936820)

inline static constexpr unsigned int GBLHMNHOLIP_TypeDefinitionIndex = 14577;

class GBLHMNHOLIP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::LOCNMHGKGEA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::FEIKLCMNKDH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLHMNHOLIP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLHMNHOLIP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GBLHMNHOLIP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLHMNHOLIP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLHMNHOLIP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LOCNMHGKGEA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LOCNMHGKGEA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLHMNHOLIP_HEOCKCBIPIM_OFFSET))(this);
	}

	::LOCNMHGKGEA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LOCNMHGKGEA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBLHMNHOLIP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
