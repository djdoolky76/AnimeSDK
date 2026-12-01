#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKODEKCCCN.h"

class MDMHLLOMGNP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CECJOBNOJKO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152889B0)
#define CECJOBNOJKO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15288BE0)
#define CECJOBNOJKO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15288DA0)
#define CECJOBNOJKO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15288B70)
#define CECJOBNOJKO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15288B60)
#define CECJOBNOJKO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15288970)
#define CECJOBNOJKO__CTOR_OFFSET UNITYSDK_OFFSET(0x15288BC0)

inline static constexpr unsigned int CECJOBNOJKO_TypeDefinitionIndex = 16626;

class CECJOBNOJKO
{
public:
	::FGKODEKCCCN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::MDMHLLOMGNP*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECJOBNOJKO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECJOBNOJKO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CECJOBNOJKO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECJOBNOJKO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECJOBNOJKO_HLAKNAIHFME_OFFSET))(this);
	}

	::MDMHLLOMGNP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MDMHLLOMGNP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CECJOBNOJKO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MDMHLLOMGNP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MDMHLLOMGNP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECJOBNOJKO_HEOCKCBIPIM_OFFSET))(this);
	}
};
