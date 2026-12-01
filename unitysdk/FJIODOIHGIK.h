#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKNGFGJJHML.h"

class JEHDJLGNCPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FJIODOIHGIK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C181E0)
#define FJIODOIHGIK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C18410)
#define FJIODOIHGIK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C185E0)
#define FJIODOIHGIK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C183A0)
#define FJIODOIHGIK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C18390)
#define FJIODOIHGIK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C181A0)
#define FJIODOIHGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x16C183F0)

inline static constexpr unsigned int FJIODOIHGIK_TypeDefinitionIndex = 17820;

class FJIODOIHGIK
{
public:
	::Il2CppArray<::JEHDJLGNCPJ*>* LHGKCHCNPEH; // 0x20
	::AKNGFGJJHML KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIODOIHGIK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIODOIHGIK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FJIODOIHGIK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIODOIHGIK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIODOIHGIK_HLAKNAIHFME_OFFSET))(this);
	}

	::JEHDJLGNCPJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JEHDJLGNCPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJIODOIHGIK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JEHDJLGNCPJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JEHDJLGNCPJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIODOIHGIK_HEOCKCBIPIM_OFFSET))(this);
	}
};
