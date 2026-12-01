#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEJLLKNKCNF.h"

class DBJHCGMANFJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JJCHFGKJHDP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C44B60)
#define JJCHFGKJHDP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C44E40)
#define JJCHFGKJHDP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C45000)
#define JJCHFGKJHDP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C44DF0)
#define JJCHFGKJHDP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C44D70)
#define JJCHFGKJHDP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C44B20)
#define JJCHFGKJHDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C44AD0)

inline static constexpr unsigned int JJCHFGKJHDP_TypeDefinitionIndex = 14869;

class JJCHFGKJHDP
{
public:
	::Il2CppArray<::DBJHCGMANFJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::MEJLLKNKCNF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHFGKJHDP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHFGKJHDP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJCHFGKJHDP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHFGKJHDP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHFGKJHDP_HLAKNAIHFME_OFFSET))(this);
	}

	::DBJHCGMANFJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DBJHCGMANFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJCHFGKJHDP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DBJHCGMANFJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DBJHCGMANFJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHFGKJHDP_HEOCKCBIPIM_OFFSET))(this);
	}
};
