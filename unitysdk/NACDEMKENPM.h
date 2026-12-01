#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICLICJAJKCC.h"

class MMIJHDHMFGM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NACDEMKENPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB76D40)
#define NACDEMKENPM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB77010)
#define NACDEMKENPM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB76F70)
#define NACDEMKENPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB76F00)
#define NACDEMKENPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB76EF0)
#define NACDEMKENPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB76D00)
#define NACDEMKENPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB76F50)

inline static constexpr unsigned int NACDEMKENPM_TypeDefinitionIndex = 15552;

class NACDEMKENPM
{
public:
	::Il2CppArray<::MMIJHDHMFGM*>* LHGKCHCNPEH; // 0x20
	::ICLICJAJKCC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NACDEMKENPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NACDEMKENPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NACDEMKENPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NACDEMKENPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NACDEMKENPM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MMIJHDHMFGM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MMIJHDHMFGM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NACDEMKENPM_HEOCKCBIPIM_OFFSET))(this);
	}

	::MMIJHDHMFGM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MMIJHDHMFGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NACDEMKENPM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
