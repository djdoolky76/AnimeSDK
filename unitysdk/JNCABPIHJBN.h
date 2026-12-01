#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBNHHPOEBEH.h"

class FGDIGNNJKPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JNCABPIHJBN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17827A80)
#define JNCABPIHJBN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17827D50)
#define JNCABPIHJBN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17827CB0)
#define JNCABPIHJBN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17827C40)
#define JNCABPIHJBN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17827C30)
#define JNCABPIHJBN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17827A40)
#define JNCABPIHJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17827C90)

inline static constexpr unsigned int JNCABPIHJBN_TypeDefinitionIndex = 15822;

class JNCABPIHJBN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FGDIGNNJKPC*>* LHGKCHCNPEH; // 0x28
	::FBNHHPOEBEH KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCABPIHJBN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCABPIHJBN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JNCABPIHJBN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCABPIHJBN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCABPIHJBN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FGDIGNNJKPC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FGDIGNNJKPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCABPIHJBN_HEOCKCBIPIM_OFFSET))(this);
	}

	::FGDIGNNJKPC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FGDIGNNJKPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNCABPIHJBN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
