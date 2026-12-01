#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNEDGHMJFLA.h"

class LCGFJICAKCI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define APEMHKFNLDF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1795ABF0)
#define APEMHKFNLDF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1795AF20)
#define APEMHKFNLDF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1795B300)
#define APEMHKFNLDF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1795AE80)
#define APEMHKFNLDF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1795AE00)
#define APEMHKFNLDF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1795B0E0)
#define APEMHKFNLDF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1795ABB0)
#define APEMHKFNLDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1795AED0)

inline static constexpr unsigned int APEMHKFNLDF_TypeDefinitionIndex = 11878;

class APEMHKFNLDF
{
public:
	::HNEDGHMJFLA KCEHKENCMFF; // 0x20
	::Il2CppArray<::LCGFJICAKCI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEMHKFNLDF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APEMHKFNLDF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + APEMHKFNLDF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEMHKFNLDF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEMHKFNLDF_HLAKNAIHFME_OFFSET))(this);
	}

	::LCGFJICAKCI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LCGFJICAKCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APEMHKFNLDF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LCGFJICAKCI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LCGFJICAKCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APEMHKFNLDF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LCGFJICAKCI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LCGFJICAKCI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APEMHKFNLDF_HEOCKCBIPIM_OFFSET))(this);
	}
};
