#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEIMOKIDKLC.h"

class LMLACEJOLCH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NEEHHAOJANB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7AF970)
#define NEEHHAOJANB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7AFD40)
#define NEEHHAOJANB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7AFCA0)
#define NEEHHAOJANB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7AFC00)
#define NEEHHAOJANB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7AFB80)
#define NEEHHAOJANB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7AF930)
#define NEEHHAOJANB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AFC50)

inline static constexpr unsigned int NEEHHAOJANB_TypeDefinitionIndex = 13404;

class NEEHHAOJANB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::LMLACEJOLCH*>* LHGKCHCNPEH; // 0x30
	::BEIMOKIDKLC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEHHAOJANB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEHHAOJANB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEEHHAOJANB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEHHAOJANB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEHHAOJANB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LMLACEJOLCH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LMLACEJOLCH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEHHAOJANB_HEOCKCBIPIM_OFFSET))(this);
	}

	::LMLACEJOLCH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LMLACEJOLCH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEEHHAOJANB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
