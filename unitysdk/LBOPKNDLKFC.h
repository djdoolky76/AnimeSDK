#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBOCEIMCKGA.h"

class CFGLHDPABLP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LBOPKNDLKFC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18920F00)
#define LBOPKNDLKFC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x189213F0)
#define LBOPKNDLKFC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x189216A0)
#define LBOPKNDLKFC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x189210C0)
#define LBOPKNDLKFC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x189210B0)
#define LBOPKNDLKFC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18921130)
#define LBOPKNDLKFC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18920EC0)
#define LBOPKNDLKFC__CTOR_OFFSET UNITYSDK_OFFSET(0x18921110)

inline static constexpr unsigned int LBOPKNDLKFC_TypeDefinitionIndex = 17170;

class LBOPKNDLKFC
{
public:
	::PBOCEIMCKGA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::CFGLHDPABLP*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPKNDLKFC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPKNDLKFC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LBOPKNDLKFC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPKNDLKFC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPKNDLKFC_HLAKNAIHFME_OFFSET))(this);
	}

	::CFGLHDPABLP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CFGLHDPABLP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBOPKNDLKFC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CFGLHDPABLP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CFGLHDPABLP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBOPKNDLKFC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CFGLHDPABLP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CFGLHDPABLP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPKNDLKFC_HEOCKCBIPIM_OFFSET))(this);
	}
};
