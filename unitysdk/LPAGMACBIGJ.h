#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJENFLIBADC.h"

class HDDENJFAGPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LPAGMACBIGJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D23B440)
#define LPAGMACBIGJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D23B810)
#define LPAGMACBIGJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D23B770)
#define LPAGMACBIGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D23B6D0)
#define LPAGMACBIGJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D23B650)
#define LPAGMACBIGJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D23B400)
#define LPAGMACBIGJ_OGNPDGBBBKA_OFFSET UNITYSDK_OFFSET(0x1D23B9D0)
#define LPAGMACBIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23B720)

inline static constexpr unsigned int LPAGMACBIGJ_TypeDefinitionIndex = 15266;

class LPAGMACBIGJ
{
public:
	::Il2CppArray<::HDDENJFAGPE*>* LHGKCHCNPEH; // 0x20
	::MJENFLIBADC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAGMACBIGJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAGMACBIGJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPAGMACBIGJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAGMACBIGJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAGMACBIGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HDDENJFAGPE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HDDENJFAGPE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAGMACBIGJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Single OGNPDGBBBKA(::System::Int32 MBLKGIKIIOD, ::System::UInt32 LKMDPPONOMD)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + LPAGMACBIGJ_OGNPDGBBBKA_OFFSET))(this, MBLKGIKIIOD, LKMDPPONOMD);
	}

	::HDDENJFAGPE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HDDENJFAGPE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPAGMACBIGJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
