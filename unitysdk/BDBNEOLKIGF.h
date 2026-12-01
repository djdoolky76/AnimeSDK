#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDCFEPOLEHM.h"

class NAOIMIPFMDP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BDBNEOLKIGF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19016270)
#define BDBNEOLKIGF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190165F0)
#define BDBNEOLKIGF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19016550)
#define BDBNEOLKIGF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19016500)
#define BDBNEOLKIGF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19016480)
#define BDBNEOLKIGF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190167B0)
#define BDBNEOLKIGF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19016230)
#define BDBNEOLKIGF__CTOR_OFFSET UNITYSDK_OFFSET(0x190161E0)

inline static constexpr unsigned int BDBNEOLKIGF_TypeDefinitionIndex = 13210;

class BDBNEOLKIGF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::NAOIMIPFMDP*>* LHGKCHCNPEH; // 0x30
	::LDCFEPOLEHM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNEOLKIGF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNEOLKIGF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BDBNEOLKIGF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNEOLKIGF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNEOLKIGF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NAOIMIPFMDP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NAOIMIPFMDP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBNEOLKIGF_HEOCKCBIPIM_OFFSET))(this);
	}

	::NAOIMIPFMDP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NAOIMIPFMDP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BDBNEOLKIGF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NAOIMIPFMDP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NAOIMIPFMDP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BDBNEOLKIGF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
