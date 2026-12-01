#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHENEGAAKBK.h"

class NEPDPIHFFND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DAAICGEPNBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B6DE0)
#define DAAICGEPNBO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190B71B0)
#define DAAICGEPNBO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190B7110)
#define DAAICGEPNBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B7070)
#define DAAICGEPNBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B6FF0)
#define DAAICGEPNBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B6DA0)
#define DAAICGEPNBO__CTOR_OFFSET UNITYSDK_OFFSET(0x190B70C0)

inline static constexpr unsigned int DAAICGEPNBO_TypeDefinitionIndex = 15981;

class DAAICGEPNBO
{
public:
	::Il2CppArray<::NEPDPIHFFND*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::FHENEGAAKBK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAICGEPNBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAICGEPNBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DAAICGEPNBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAICGEPNBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAICGEPNBO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NEPDPIHFFND*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NEPDPIHFFND*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAICGEPNBO_HEOCKCBIPIM_OFFSET))(this);
	}

	::NEPDPIHFFND* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NEPDPIHFFND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DAAICGEPNBO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
