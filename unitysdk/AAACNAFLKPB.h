#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLMFOAOPMLN.h"

class OIIFMPEFOCL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AAACNAFLKPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1457DBC0)
#define AAACNAFLKPB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1457DF90)
#define AAACNAFLKPB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1457DEF0)
#define AAACNAFLKPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1457DE50)
#define AAACNAFLKPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1457DDD0)
#define AAACNAFLKPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1457DB80)
#define AAACNAFLKPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1457DEA0)

inline static constexpr unsigned int AAACNAFLKPB_TypeDefinitionIndex = 12777;

class AAACNAFLKPB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::KLMFOAOPMLN KCEHKENCMFF; // 0x28
	::Il2CppArray<::OIIFMPEFOCL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAACNAFLKPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAACNAFLKPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AAACNAFLKPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAACNAFLKPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAACNAFLKPB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OIIFMPEFOCL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OIIFMPEFOCL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAACNAFLKPB_HEOCKCBIPIM_OFFSET))(this);
	}

	::OIIFMPEFOCL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OIIFMPEFOCL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AAACNAFLKPB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
