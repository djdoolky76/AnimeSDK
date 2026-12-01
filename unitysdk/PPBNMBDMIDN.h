#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPKPCDNIOGD.h"

class PFDLGAFJHJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PPBNMBDMIDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D270110)
#define PPBNMBDMIDN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D270490)
#define PPBNMBDMIDN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D2703F0)
#define PPBNMBDMIDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D2703A0)
#define PPBNMBDMIDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D270320)
#define PPBNMBDMIDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D2700D0)
#define PPBNMBDMIDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D270080)

inline static constexpr unsigned int PPBNMBDMIDN_TypeDefinitionIndex = 9466;

class PPBNMBDMIDN
{
public:
	::Il2CppArray<::PFDLGAFJHJM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FPKPCDNIOGD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBNMBDMIDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBNMBDMIDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PPBNMBDMIDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBNMBDMIDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBNMBDMIDN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PFDLGAFJHJM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PFDLGAFJHJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBNMBDMIDN_HEOCKCBIPIM_OFFSET))(this);
	}

	::PFDLGAFJHJM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PFDLGAFJHJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPBNMBDMIDN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
