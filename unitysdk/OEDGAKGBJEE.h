#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLJCFBKHLAD.h"

class JCEOBIJAMKJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OEDGAKGBJEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C5A1B0)
#define OEDGAKGBJEE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C5A3E0)
#define OEDGAKGBJEE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C5A780)
#define OEDGAKGBJEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C5A370)
#define OEDGAKGBJEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C5A360)
#define OEDGAKGBJEE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C5A5A0)
#define OEDGAKGBJEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C5A170)
#define OEDGAKGBJEE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C5A3C0)

inline static constexpr unsigned int OEDGAKGBJEE_TypeDefinitionIndex = 16637;

class OEDGAKGBJEE
{
public:
	::FLJCFBKHLAD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::JCEOBIJAMKJ*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEDGAKGBJEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEDGAKGBJEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OEDGAKGBJEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEDGAKGBJEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEDGAKGBJEE_HLAKNAIHFME_OFFSET))(this);
	}

	::JCEOBIJAMKJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JCEOBIJAMKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEDGAKGBJEE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JCEOBIJAMKJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JCEOBIJAMKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEDGAKGBJEE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JCEOBIJAMKJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JCEOBIJAMKJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEDGAKGBJEE_HEOCKCBIPIM_OFFSET))(this);
	}
};
