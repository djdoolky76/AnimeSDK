#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIKIBDNNCFN.h"

class JLAIBBDMBJE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HDIGBDMKGFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1822E270)
#define HDIGBDMKGFJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1822E5A0)
#define HDIGBDMKGFJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1822E760)
#define HDIGBDMKGFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1822E500)
#define HDIGBDMKGFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1822E480)
#define HDIGBDMKGFJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1822E800)
#define HDIGBDMKGFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1822E230)
#define HDIGBDMKGFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1822E550)

inline static constexpr unsigned int HDIGBDMKGFJ_TypeDefinitionIndex = 13353;

class HDIGBDMKGFJ
{
public:
	::BIKIBDNNCFN KCEHKENCMFF; // 0x20
	::Il2CppArray<::JLAIBBDMBJE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::JLAIBBDMBJE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JLAIBBDMBJE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JLAIBBDMBJE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JLAIBBDMBJE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::JLAIBBDMBJE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JLAIBBDMBJE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDIGBDMKGFJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
